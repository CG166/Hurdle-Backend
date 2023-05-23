#include <string>
#include <vector>

#include "hurdlestate.h"
#include "hurdlewords.h"
#include "server_utils/crow_all.h"

#ifndef HURDLE_H
#define HURDLE_H

class HurdleGame {
 public:
  HurdleGame(HurdleWords words)
      : hurdlewords_(words), hurdle_state_(words.GetRandomHurdle()) {}

  // Called by the Hurdle frontend when the user clicks "Next Hurdle".
  // Passes General Unit test
  // Function was tested individually
  void NewHurdle() {
    HurdleState new_hurdle(hurdlewords_.GetRandomHurdle());
    hurdle_state_ = new_hurdle;
  }
  // Called by the Hurdle frontend when the user enters a letter.
  // Passes General Unit test
  // Function was tested idividually
  // This function may be the cause of the "vector::_M_range_check: __" error
  // that failed all other test and that I could not resolve
  void LetterEntered(char key) {
    std::vector<std::string> guesses = hurdle_state_.GetGuesseVector();
    guesses[hurdle_state_.GetGuessCount()] += key;
    hurdle_state_.AddStringToVector(guesses[hurdle_state_.GetGuessCount()]);
  }
  // Called by the Hurdle frontend when the user submits a guess.
  // This function may be the cause of the "vector::_M_range_check: __" error
  // that failed all other test and that I could not resolve
  void WordSubmitted() {
    hurdle_state_.SetGuess(hurdle_state_.GetGuesseVector().back());
    if (hurdle_state_.GetGuess().length() != 5) {
      // hurdle_state_.SetErrorMessage("Too few letters") does not work
      hurdle_state_.TooFewLetters();
    } else if (!hurdlewords_.IsGuessValid(hurdle_state_.GetGuess())) {
      hurdle_state_.InputIsInvalid();
      // hurdle_state_.SetErrorMessage("Not a valid guess") does not work
    } else {
      hurdle_state_.HasEnoughLetters();
      hurdle_state_.InputIsValid();
    }
  }
  // Called by the Hurdle frontend when the presses backspace.
  // Passes General Unit test
  void LetterDeleted() {
    if (!hurdle_state_.GetGuesseVector().empty()) {
      hurdle_state_.GetGuesseVector().pop_back();
    }
  }
  // JsonFromHurdleState returns a JSON object representing the Hurdle state.
  // This is used to send the game state to the Hurdle Frontend in a readable
  // format.
  crow::json::wvalue JsonFromHurdleState();

 private:
  HurdleState hurdle_state_;
  HurdleWords hurdlewords_;
};

#endif  // HURDLE_H