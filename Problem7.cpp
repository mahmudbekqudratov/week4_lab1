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

    if ( a+b > c && b+c > a && c+a > b && a>0 && b>0 && c>0 ) {
        cout << "Triangle can be formed";
    }
    else
        cout << "Triangle can not be formed";

    return 0;
}