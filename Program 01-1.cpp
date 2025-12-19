//Lab 01_1
// Created by Austin Arnold on 8/25/2025 for CS 521 at UAH.
//This program asks the user to input a radius in centimeters and
//receives an output in both cubed-inches and cubic-centimeters.
// The user receives the output to the console.
//The IDE is CLion.

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main () {
    double radius; //Radius of the user's sphere
    double volume; // Volume of the user's sphere
    const double PI = 2 * acos(0.0);

    cout << "Please enter the radius of your sphere in cm:";
    cin >> radius;

    volume = 4.0/3.0*PI*radius*radius*radius; //Volume in cm
    double radius_in= radius/2.54; // Radius in inches
    double volume_in = 4.0/3.0*PI*radius_in*radius_in*radius_in;
    cout << fixed << setprecision(3); // Sets to 3 digits after the decimal for all following numbers
    cout << "The volume of the sphere is " << volume << " cubed-cm." << endl;
    cout << "The volume of the sphere is " << volume_in << " cubed-in." << endl;
    cout << "Thank you. \nEnd Program." <<endl;

    return 0;
}
