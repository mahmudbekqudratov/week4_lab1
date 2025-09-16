//
// Created by Asus ROG on 16.09.2025.
//
#include <iostream>
#include <cmath>
using namespace std;
int main() {

    float x,y;
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;

    float d = sqrt( x*x + y*y );

    if ( 10 - d >=0 ) {
        cout << "Ypu are within the circle";
    }
    else if ( 10 - d < 0 ) {
        cout << "Ypu are not within the circle";
    }
    else
        cout << "Error 404";

    return 0;
}