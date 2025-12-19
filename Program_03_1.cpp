// Program: Program_03_1
// Author: Austin Arnold
// Date: 2025-09-20
// Course: CS 521
// Environment: CLion (C++20), GNU g++

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int count;          // a counter keeping track of how many tests we have read in
    const int MAXTESTS = 100;  // maximum number of tests we can store
    int testList[MAXTESTS];    // the list storing up to 100 test grades entered
    int nextTest;       // next test read in, to prime the pump

    int testSum;        // sum of all the tests entered
    double average;     // average of all the test grades

    //ADDED: Counters for Grades

    int counterA = 0, counterB = 0, counterC = 0, counterD = 0, counterF = 0;

    // initialize our loop control counter to 0. This reflects the fact that we have read in 0 tests so far
    // initialize the testSum to 0 so we can add individual tests to it
    // This version of the loop "primes the pump" by requesting the first test grade
    // then start the loop to read in tests until the user enters a negative number

    count = 0;

    cout << "Please enter a test grade (-1 to quit): ";
    cin >> nextTest;  // get the next value
    while (nextTest >= 0 && count < MAXTESTS) // why is this extra check needed?
    {
        testList[count] = nextTest;  // save the last test in the array
        count++;                     // count the good test

        // continue the pump
        if (count < MAXTESTS) // WHY??????
        {
            cout << "Please enter a test grade (-1 to quit): ";
            cin >> nextTest;  // get the next value
        }
    }

    // when we get here, testCount reflects how many tests were read in
    // now lets write a for loop to sum the tests and compute the average
if (count >0) { //Added to prevent divide by zero errors if no grades.
    testSum = 0;
    for (int i = 0; i < count; i++)  // why not 100?
        testSum += testList[i];      // visit each test stored and add it to the sum

    average = double(testSum) / count;
    cout << "\nThe average of your " << count << " tests is " << setprecision(2) << fixed;
    cout << average << endl;

    for (int i = 0; i < count; i++) {
        int grade = testList[i];
        if (grade >= 90) ++counterA;
        else if (grade >= 80) ++counterB;
        else if (grade >= 70) ++counterC;
        else if (grade >= 60) ++counterD;
        else ++counterF;
    }

    //  Histogram of * per instructions of amount of grades

    cout << "A: "; for (int i = 0; i < counterA; i++) cout << '*'; cout << '\n';
    cout << "B: "; for (int i = 0; i < counterB; i++) cout << '*'; cout << '\n';
    cout << "C: "; for (int i = 0; i < counterC; i++) cout << '*'; cout << '\n';
    cout << "D: "; for (int i = 0; i < counterD; i++) cout << '*'; cout << '\n';
    cout << "F: "; for (int i = 0; i < counterF; i++) cout << '*'; cout << '\n';

    cout << "\n(Check: stars printed = "
         << (counterA + counterB + counterC + counterD + counterF)
         << ", tests entered = " << count << ")\n";

}else {
       cout << "\nNo grades have been entered. Average and Histogram are not available. \n";
    }



    //*** WHAT HAPPENS IF THE USER ENTERS A NEGATIVE NUMBER TO START? ***//
    cout << "\nEnd Program - Goodbye." << endl;
}
