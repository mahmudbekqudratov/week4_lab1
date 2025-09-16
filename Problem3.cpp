//
// Created by Asus ROG on 16.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    int a,b,c;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;

    if ( a > b && a > c ) {
        cout << "Largest number is " << a << endl;
    }

    if ( b > a && b > c ) {
        cout << "Largest number is " << b << endl;
    }

    if ( c > a && c > b ) {
        cout << "Largest number is " << c << endl;
    }

    return 0;
}