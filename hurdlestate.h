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
  std::string GetGuess() const {
    return guess;
  }
  void SetGuess(const std::string& guess_) {
    guess = guess_;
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
  std::string guess;
};

#endif  // HURDLESTATE_H