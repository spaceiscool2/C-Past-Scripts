#include <iostream> 
using namespace std; 

// check if the guess matches the secret number
bool guessMatches(int value, int &secretNumber){

  if (value == secretNumber) {
    cout << "Correct! The secret number was " << secretNumber << endl;
    secretNumber = rand() % 10 + 1; // pick a new secret number
    return true;
  }
  else {
    cout << "Nope! That wasn't the secret number." << endl;
    return false;
  }
  
}

int main() {

  // get the first secret number
  int secret = rand() % 10 + 1;

  string play = "y";

  // while the player wants to keep playing
  while (play == "y"){
    cout << "Enter an integer number between 1 and 10: ";
    int num;
    cin >> num;
    if (guessMatches(num, secret)) {
      cout << "Do you want to keep playing? (y/n) ";
      cin >> play;
    }
  }

  return 0;
}

