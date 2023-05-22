#include <string>
#include <vector>

#include "hurdlewords.h"
#include "hurdlestate.h"
#include "server_utils/crow_all.h"

#ifndef HURDLE_H
#define HURDLE_H

class HurdleGame {
 public:
  HurdleGame(HurdleWords words)
      : hurdlewords_(words), hurdle_state_(words.GetRandomHurdle()) {}

  // Called by the Hurdle frontend when the user clicks "Next Hurdle".
  void NewHurdle() {
  HurdleState new_hurdle(hurdlewords_.GetRandomHurdle());
  hurdle_state_ = new_hurdle;
  }
  // Called by the Hurdle frontend when the user enters a letter.
  void LetterEntered(char key) {
   hurdle_state_.SetGuess("apple");
  }
  // Called by the Hurdle frontend when the user submits a guess.
  void WordSubmitted() {
   //hurdle_state_.SetGuess(hurdle_state_.GetGuesseVector().back());     *Produces Address Errormake
   //if(hurdle_state_.GetGuess().length() != 5) {
      //hurdle_state_json["errorMessage"] = "Too few letters"; 
   //} else if(hurdlewords_.IsGuessValid(hurdle_state_.GetGuess())) {
      //hurdle_state_json["errorMessage"] = "Not a valid guess"; 
   //}
  }
  // Called by the Hurdle frontend when the presses backspace.
  void LetterDeleted() {
    if(!hurdle_state_.GetGuesseVector().empty()) {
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
