// Program: Program_04_1
// Author: Austin Arnold
// Date: 2025-09-27
// Course: CS 521
// Environment: CLion (C++20), GNU g++
//Purpose:  Read DNA fragments from an input file, compute the GC ratio per fragment,
//          flag fragments <30 BPs, and write a formatted report to an output file.

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

//Compute the GC ratio of fragments
double gc_ratio (const string& frag) {
    int gc = 0;
    int total=0;
    for (char ch:frag) {
        if (ch == 'A' || ch== 'T' || ch == 'G' || ch == 'C') {
            ++total;
            if (ch == 'G' || ch == 'C') ++gc;
        }
    }
    if (total == 0) return 0; //empty or non-ATGC
    return static_cast<double>(gc) / static_cast<double>(total);
}

int main() {
    cout << "Welcome to the DNA fragment profiler! \n\n";
    cout << "This program will parse DNA fragments from your input data file. \n\n";
    cout << "A report file on the GC-ratios will be printed into your new file. \n\n\n";

    string inputname, outputname;
    cout << "Please enter the input file name: ";
    getline(cin, inputname);
    cout << "Please enter the output file name: ";
    getline(cin, outputname);

    ifstream fin(inputname);
    if (!fin) {
        cerr << "Error opening file " << inputname << "\n";
        return 1;
    }
    ofstream fout(outputname);
    if (!fout) {
        cerr << "Error opening file " << outputname << "\n";
        return 1;
    }

    //Parameters based on program prompt
    const int decimalout = 2; // Program requests output of 2 decimals

    //File input header
    fout << "REPORT ON INPUT FILE: " << inputname << "\n\n";
    fout << "FRAGMENT: GC Ratio Other messages\n";
    fout << string(40, '-') <<"\n";

    //Counters
    int fragmentTotals = 0;
    int shortCount=0;

    //Line processing
    string line;
    while (std::getline(fin, line)) {
        ++fragmentTotals;

    //Print as-is fragments and a seperator
    fout << line << " : ";

    if (static_cast<int>(line.size()) <30) {
        ++shortCount;
        fout << "Fragment is too short to process properly.";
    }else {
        double ratio = gc_ratio(line);
        fout << fixed << setprecision(decimalout) << ratio;
        //Range check for 35%-65%
        if (ratio >=0.35 && ratio <=0.65) {
            fout << " Fragment within the range of 35%-65%";
        }
    }
        fout << "\n";

    }

    //Summary report
    fout << string(40, '-') << " SUMMARY " << string (47, '-') << "\n";
    fout << "There are " << fragmentTotals << " fragments found in the file.\n";
    fout << shortCount << " fragment(s) were too short to process.\n";
    fout.close();

    cout << "\nReport Complete.  Saved to file : " << outputname << "\n";
    cout << "Thank you.\n";
    return 0;
}