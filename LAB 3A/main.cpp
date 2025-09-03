//
//  main.cpp
// COMSC-210 | LAB 3A: Restaurant Struct | Guo An Wang
// IDE used: Xcode

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Restaurant{ //declaring struct Restauarant
    string address,name,cuisine;
    int numberItems;
    double rating; //0.0-5.0
};

//set const
const double MIN_RATING = 0.0;
const double MAX_RATING = 5.0;

Restaurant fillRestaurant(); //prototype function fillRestaurant

void printRestaurant(const Restaurant& r); //prototype function printRestaurant

int main(int argc, const char * argv[]) {
    int user; //variable for user input
    cout << "Enter information about a restaurant - 1 continue, 2 - exit" << endl; //asking user for their decision
    cin >> user;
    cin.ignore();
    //switch case depending on what user inputs
    switch (user) {
        case 1: {
            //calling functions fillRestaurant and printRestaurant
            Restaurant rest1 = fillRestaurant();
            Restaurant rest2 = fillRestaurant();
            Restaurant rest3 = fillRestaurant();
            Restaurant rest4 = fillRestaurant();
            printRestaurant(rest1);
            printRestaurant(rest2);
            printRestaurant(rest3);
            printRestaurant(rest4);
            break;
        }
        case 2: { //exiting program
            cout << "Thank you for using this program" << endl;
            return 0;
        }
        default: { //making sure input is valid
            cout << "Invalid input. Please run the program again and enter 1 or 2" << endl;
            break;
        }
    }
    return 0;
}

//fillRestaurant() gathers data to be inputted in to restaurant struct
//argument: none
//return: restaurant object with data
Restaurant fillRestaurant(){
    Restaurant temp; //declare temp as object
    cout << "\nEnter restaurant name: ";
    getline(cin,temp.name);
    cout << "Enter restaurant address: ";
    getline(cin,temp.address);
    cout << "Enter restaurant cuisine: ";
    getline(cin,temp.cuisine);
    cout << "Enter number of items on menu: ";
    while(!(cin >> temp.numberItems) || temp.numberItems<0){ //check to make sure inputted number is not negative
        cout << "Enter a non-negative number: ";
        cin.clear();
        cin.ignore();
    }
    cout << "Enter rating on Google: ";
    while(!(cin >> temp.rating) || temp.rating< MIN_RATING ||temp.rating>MAX_RATING ){ //check to make sure rating is within bounds
        cout << "Enter a rating between " << MIN_RATING << " - " << MAX_RATING << ": ";
        cin.clear();
        cin.ignore();
    }
    cin.ignore();
    return temp;
}

//printRestaurant() prints data in presentable format
//argument: restaurant object with data
//return: none
void printRestaurant(const Restaurant& r){
    cout << "\nName:            " << r.name << endl;
    cout << "Address:         " << r.address << endl;
    cout << "cuisine:         " << r.cuisine << endl;
    cout << "number of items: " << r.numberItems << endl;
    cout << "rating:          " << r.rating << endl;
}
