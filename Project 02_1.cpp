// Program: Program_02_1
// Author: Austin Arnold
// Date: 2025-09-05
// Course: CS 521
// Environment: CLion (C++20), GNU g++


#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    cout << fixed << setprecision(3);

    double a, b, c;
    cout << "Hello!  Welcome to a root calculator.\n\n";
    cout << "Please enter values for a b and c, separated by spaces: ";

    // Read ONCE and validate
    if (!(cin >> a >> b >> c)) {
        cout << "Error: you must enter three numbers!" << endl;
        return 1;
    }

    // Check if "a" is 0, then not a quadratic.
    if (a == 0) {
        if (b == 0) {
            cout << "No solution." << endl;
        } else {
            double root = -c / b;
            cout << "The single root of the equation is: " << root << endl;
        }
    } else {
        double discriminant = b*b - 4*a*c;

        if (discriminant == 0) {
            double root = -b / (2*a);
            cout << "The single root of the equation is: " << root << endl;
        } else if (discriminant > 0) {
            double root1 = (-b + sqrt(discriminant)) / (2*a);
            double root2 = (-b - sqrt(discriminant)) / (2*a);
            cout << "The roots of the equation are: " << root1 << " and " << root2 << endl;
        } else {
            double realPart = -b / (2*a);
            double imagPart = sqrt(-discriminant) / (2*a);
            cout << "Your roots are: " << realPart << " + " << imagPart << "i AND "
                 << realPart << " - " << imagPart << "i" << endl;
        }
    }
    return 0;
}
