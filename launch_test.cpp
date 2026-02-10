#include <iostream> 
#include <cmath>     //allows you to use functions such as sin, cos, tan, pow, etc. 
using namespace std; 

// global constants to be used in this program
const double PI = 3.14159; 
const double GRAVITY = 9.81; // gravitational acceleration in m/s^2


// function to determine the distance the snowball was catapulted
// TODO: write your launch_distance function here



// function to print a summary of the tests
void printResults(double launch_speed, double launch_angle, double wind_speed, double distance){
  cout << "For these parameters: " << endl;
  cout << "   speed = "  << launch_speed << endl;
  cout << "   angle = "  << launch_angle << endl;
  cout << "   wind speed = "  << wind_speed << endl;
  cout << "The distance traveled was " << distance << endl;
  cout << endl;
}


// Main program
// Tests the launch_distance function
int main() 
{ 
  // Declare variables (we don't need to initialize them because we're going to 
  // assign them values in the test cases that follow)
  double speed; 
  double angle ;
  double windAgainstCatapult;
  double dist = launch_distance(speed, angle, windAgainstCatapult);


  // Test 1
  speed = 150.0; 
  angle = 45.0;
  windAgainstCatapult = 17.5;
  dist = launch_distance(speed, angle, windAgainstCatapult);
  printResults(speed, angle, windAgainstCatapult,dist);

  // Test 2
  speed = 265.4; 
  angle = 32.9;
  windAgainstCatapult = 8.1;
  dist = launch_distance(speed, angle, windAgainstCatapult);
  printResults(speed, angle, windAgainstCatapult,dist);

  return 0; 
} 
