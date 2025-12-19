// Program: Program_05_1
// Author: Austin Arnold
// Date: 2025-09-27
// Course: CS 521
// Environment: CLion (C++20), GNU g++
//Purpose:  Ask user for N that is requested for Fibonacci sequence,
//return result and give time for how long it took to compute.

#include <iostream>
#include <iomanip>
#include <chrono>
using namespace std;

//Using equations : fib(1)=0, fib(2)=1, fib (n-1)+fib(n-2) for n >2
long int fib_recursive (int n) {
    if (n == 1) return 0;
    if (n == 2) return 1;
    return fib_recursive(n-1) + fib_recursive(n-2);
}

long int fib_recurve_loop (int n) {
    if (n==1) return 0;
    if (n==2) return 1;
    long int a = 0; //fib(1)
    long int b = 1; //fib(2)
    for (int i = 3; i <= n; i++) {
        long int c=a+b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    cout << "Which value of the Fibonacci sequence would you like to compute? Please enter your N value: ";
    int n;
    if (!(cin >> n)) {
        cerr << "Please enter a positive integer for N.\n";
        return 1;
    }
    if (n<=0) {
        cerr << "ERROR: N must be >=1.\n";
        return 1;
    }
    // Determine execution time in seconds per instructions
    std::chrono::time_point<std::chrono::steady_clock> before;
    std::chrono::time_point<std::chrono::steady_clock> after;
    long long elapsedTime;
    // Fibonacci time loop
    before = std::chrono::steady_clock::now();
    long int time_loop = fib_recurve_loop(n);
    after = std::chrono::steady_clock::now();
    //Compute the difference of time
    elapsedTime = std::chrono::duration_cast<std::chrono::microseconds>(after - before).count();
    cout << "\nThe " << n << " Fibonacci sequence value is: " << time_loop << '\n';
    cout << "The elapsed time for the loop is " << elapsedTime << " microseconds.\n";

    //Recursive Version
    before = std::chrono::steady_clock::now();
    long int recursiveVersion = fib_recursive(n);
    after = std::chrono::steady_clock::now();
    elapsedTime = std::chrono::duration_cast<std::chrono::microseconds>(after - before).count();
    cout << "The value of " << n << " in the Fibonacci sequence is: " << recursiveVersion << '\n';
    cout << "The elapsed time in microseconds for the recursive version is: " << elapsedTime << '\n';

    if (time_loop != recursiveVersion) {
        cerr << "Error: There is a mismatch between the loop and recursive versions!\n";

    }
    return 0;
}
