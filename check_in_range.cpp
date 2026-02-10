#include <iostream> 
using namespace std; 

int main() {

  cout << "Enter an integer number: ";
  int num;
  cin >> num;

  int minValue = 5;
  int maxValue = 12;

  if (minValue <= num <= maxValue) {
    cout << "The number is within range." << endl;
  }
  else {
    cout << "The number is NOT within range." << endl;
  }
  return 0;
}