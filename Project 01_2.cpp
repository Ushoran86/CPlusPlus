//Lab 01_2
// Created by Austin Arnold on 8/30/2025 for CS 521 at UAH.
//This program asks the user to input a various items for an invoice, Name of Product, Sales Tax,
//cost of product, and number of items, and receives an output as an invoice.
// The user receives the output to the console.
//The IDE is CLion. The language standard is C++20.

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main () {
    //Variables
    string itemName;
    double itemPrice;
    double tax;
    int quantity;
    double totalPurchased;
    double totalTax;
    double finalTotal;

    //User info
    cout << "Enter the item's description: ";
    getline (cin, itemName);

    cout << "Enter the cost of the item. $ ";
    cin >> itemPrice;

    cout << "How many units are purchased? ";
    cin >> quantity;

    cout << "What is the sales tax? Please omit the %. ";
    cin >> tax;

//Convert tax rate to a decimal
tax = tax / 100.0;

//New Variables
    totalPurchased = quantity * itemPrice;
    totalTax = totalPurchased * tax;
    finalTotal = totalPurchased + totalTax;

//Invoice
    cout << fixed << setprecision(2);
    cout << "\n -----------------------INVOICE-----------------------\n";
    cout << "Product: " <<itemName << "\n";
    cout << "Price of item:" << itemPrice << "\n";
    cout << "Units Purchased: " << quantity << endl;
    cout << "Purchase Amount: $" << totalPurchased << endl;
    cout << "Sales Tax: $" << totalTax << endl;
    cout << "Total Invoice: $" << finalTotal << endl;
    cout << "------------------------ END ---------------------------\n";

    return 0;
}
