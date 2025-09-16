//
// Created by Asus ROG on 16.09.2025.
#include <iostream>
using namespace std;
int main() {

    float a,b,x,y;
    cout << "Cost of the first package "; cin >> a;
    cout << "Wight of the first package"; cin >> x;
    cout << "Cost of the second package "; cin >> b;
    cout << "Wight of the second package"; cin >> y;

    float f = a / x;
    float s = b / y;

    if ( f < s ) {
        cout << "First package has better price";
    }
    else if ( f > s ) {
        cout << "Second package has better price";
    }
    else if ( f == s ) {
        cout << "they have the same price";
    }
    else
        cout << "Error 404";

    return 0;
}