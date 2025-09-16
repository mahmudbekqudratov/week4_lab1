//
// Created by Asus ROG on 16.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    int y;
    cout << "Enter the year: "; cin >> y;

    if ( y % 400 == 0 ) {
        cout << "This is a leap year.";
    }
    else if ( y % 4 == 0 && y % 100 != 0 ) {
        cout << "This is a leap year.";
    }
    else
        cout << "This is not a leap year.";


    return 0;
}