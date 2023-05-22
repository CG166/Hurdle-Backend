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
  std::string GetSecretHurdle() const {
    return secret_hurdle;
  }
  std::vector<std::string> GetGuesseVector() const {
    return guesses_made;
  }
  std::vector<std::string> GetBoardColors() const {
    return board_colors_;
  }
  std::string GetGuess() const {
    return guess;
  }
  std::string GetErrorMessage() const {
    return error_message_;
  }
  std::string GetGameStatus() const {
    return game_status_;
  }
  void SetGuess(const std::string& guess_) {
    guess = guess_;
  }
  void SetErrorMessage(const std::string& error_message) {
    error_message_ = error_message;
  }
  void SetGameStatus(const std::string& status) {
    game_status_ = status;
  }
  

 private:
  //=================== YOUR CODE HERE ===================
  // TODO: Add any member variables you need here to store
  // the state of the game. What information needs to be
  // stored to fully represent the game state at a single
  // point in time?
  //======================================================
  std::string secret_hurdle;
  std::vector<std::string> guesses_made;
  std::vector<std::string> board_colors_;
  std::string guess;
  std::string error_message_;
  std::string game_status_;
};

#endif  // HURDLESTATE_H