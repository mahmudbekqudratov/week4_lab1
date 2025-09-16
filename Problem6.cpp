//
// Created by Asus ROG on 16.09.2025.
//
#include <iostream>
#include <cmath>
using namespace std;
int main() {

    cout << " ax^2 + bx + c" << endl;
    float a,b,c;
    ;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    float n = -b;

    cout << "X1 = " << ( n + sqrt( b*b - 4*a*c ) )/(2*a) << endl;
    cout << "X2 = " << ( n - sqrt( b*b - 4*a*c ) )/(2*a) << endl;

    return 0;
}

