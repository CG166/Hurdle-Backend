#pragma once

#include <string>
#include <vector>

#ifndef HURDLESTATE_H
#define HURDLESTATE_H

class HurdleState {
 public:
  //=================== YOUR CODE HERE ===================
  // TODO: Add the constructor(s), accessors, mutators,
  // and any other member function you may need here.
  //======================================================
  HurdleState(const std::string& secret_hurdle_) {
    secret_hurdle = secret_hurdle_;
  }
  // My accessor/get functions
  std::string GetSecretHurdle() const { return secret_hurdle; }
  std::vector<std::string> GetGuesseVector() const { return guesses_made; }
  std::vector<std::string> GetBoardColors() const { return board_colors_; }
  std::string GetGuess() const { return guess; }
  std::string GetGameStatus() const { return game_status_; }
  bool GetIsInputValid() const { return input_valid; }
  bool GetHasEnoughLetters() const { return enough_letters; }
  int GetGuessCount() { return guess_count; }
  // Member Function to append the contents of my guess_made vector
  void AddStringToVector(const std::string& element) {
    guesses_made[guess_count] = element;
  }
  // My mutator/set member functions
  void SetGuess(const std::string& guess_) { guess = guess_; }
  void SetGameStatus(const std::string& status) { game_status_ = status; }
  void SetGuessCount(const int& count) { guess_count = count; }
  // Member functions to check which error_message I should set
  void TooFewLetters() { enough_letters = false; }
  void HasEnoughLetters() { enough_letters = true; }
  void InputIsInvalid() { input_valid = false; }
  void InputIsValid() { input_valid = true; }

 private:
  //=================== YOUR CODE HERE ===================
  // TODO: Add any member variables you need here to store
  // the state of the game. What information needs to be
  // stored to fully represent the game state at a single
  // point in time?
  //======================================================
  // My Vector variables (I had to initalize my guess_made function to an empty
  // string because it would give me an Address error otherwise)
  // These variables may be the cause of the "vector::_M_range_check: __" error
  // that failed all other test and that I could not resolve
  std::vector<std::string> guesses_made{""};
  std::vector<std::string> board_colors_;
  // My std::string variables
  std::string secret_hurdle;
  std::string guess;
  std::string game_status_;
  // My counter variable for element placement in my guesses_made vector
  int guess_count = 0;
  // My bool Variables for my error_message checks
  bool enough_letters;
  bool input_valid;
};

#endif  // HURDLESTATE_H