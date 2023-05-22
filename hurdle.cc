#include "hurdle.h"

// ========================= YOUR CODE HERE =========================
// This implementation file is where you should implement the member
// functions declared in the header, only if you didn't implement
// them inline in the header.
//
// Remember to specify the name of the class with :: in this format:
//     <return type> MyClassName::MyFunction() {
//        ...
//     }
// to tell the compiler that each function belongs to the HurdleGame class.
// ===================================================================

crow::json::wvalue HurdleGame::JsonFromHurdleState() {
  // The JSON object to return to the Hurdle Frontend.
  crow::json::wvalue hurdle_state_json({
    "hurdle",
    "colors",
	  "guesses",
    "status",
    "errorMessage"
  });

  // ===================== YOUR CODE HERE =====================
  // Fill the hurdle_state_json with the data expected by the
  // Hurdle frontend. The frontend expects the following keys:
  //   1. "answer"
  //   2. "boardColors"
  //   3. "guessedWords"
  //   4. "gameStatus"
  //   5. "errorMessage"
  //   6. [OPTIONAL] "letterColors"
  // See the "JSON Response" section of tinyurl.com/cpsc121-s23-hurdle
  //
  // You can set the key in the JSON to a value like so:
  //             hurdle_state_json[<key>] = <value>
  //
  // See below for an example to set the "answer" key:
  // hurdle_state_json["answer"] = "titan";  // Replace this!
  // ==========================================================
  hurdle_state_json["answer"] = hurdle_state_.GetSecretHurdle(); 
  hurdle_state_json["boardColors"] = hurdle_state_.GetBoardColors(); 
  hurdle_state_json["guessedWords"] = hurdle_state_.GetGuesseVector(); 
  hurdle_state_json["gameStatus"] = hurdle_state_.GetGameStatus();
  if(!hurdle_state_.GetHasEnoughLetters()) {
   hurdle_state_json["errorMessage"] = "Too few letters";
   hurdle_state_.HasEnoughLetters();
  } else if (!hurdle_state_.GetIsInputValid()) {
   hurdle_state_json["errorMessage"] = "Not a valid guess";
   hurdle_state_.InputIsValid(); 
  }
  //hurdle_state_json["letterColors"] = "titan";make

  return hurdle_state_json;
}