// <Rene Jarquin-Le> 
// <none> 
// <32> 
// <04/26/2024>

//------------------------------------------------------
// AUTOGRADER INFO -- IGNORE BUT DO NOT REMOVE 
// test_cases: true
// feedback('all')
// 35b24e49-2842-4603-8ba7-0f656200c2d1
//------------------------------------------------------

// Add your code here!

// a vector of structs:

#include <vector>
#include <string>
#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

// create the struct to store all planetary data including name, id, location, and distance from
// the reference point
struct PlanetaryData {
    int locationx;
    int locationy;
    string name;
    int id;
};

// Open, verify, process, and close the text files containing Planetary Data

int read() {
    // what to call the input? input
    string locinput;
    string nameinput;
    
    // Prompt user for the locations filename to read data off of
    cout << "Enter the destination locations filename: ";
    cin >> locinput;

    // Now prompt user for the names filename to read data off of
    cout << "Enter the destination names filename: ";
    cin >> nameinput;

    // process the locations first
    ifstream dataIn(locinput);

    // verify openable
    if(!dataIn.is_open()) {
        cout << "Input file could not be opened \n";
        return 1;
    }
    // if it opens, process it by making the vectors, obtaining names, id, and locations

    int row;
    int col;
    string symbol;
    int id;
    vector<int> rows;
    vector<int> cols;
    vector<string> symbols;
    vector<int> ids;


    while (dataIn >> row >> col >> symbol >> id) {
        cout << row << " " << col << " ";
        cout << symbol << " " << id << " ";
    }
    dataIn.close();
}

// just for reference
/*
void planetaryStorage() {
    PlanetaryData Eggs = {"Scrambled Eggs", 10, 2, 0};
    PlanetaryData Yogurt = {"Yogurt Parfait", 5, 1, 1};
    PlanetaryData Pancakes = {"Buttermilk Pancakes", 40, 8, 0};

*/
/*
    // build cookbook
    vector <PlanetaryData> Breakfast {Eggs, Yogurt, Pancakes};

    cout << Breakfast.at(1).name << " feeds this many people: " <<Breakfast.at(1).servings<<endl;

    // new recipe
    Recipe Omelette = {"Ham and Cheese Omelette", 25, 2, 0};

    // add recipe
    Breakfast.push_back(Omelette);
    cout << Breakfast.at(3).name << " takes this many minutes to prepare: " << Breakfast.at(3).prepTime << endl;
}
*/