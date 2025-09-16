//
// Created by Asus ROG on 16.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    int a,b;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;

    if ( a % b == 0 ) {
        cout << a << " is divisible by " << b << endl;
    }

    if ( a % b > 0 || a % b < 0 ) {
        cout << a << " is not divisible by " << b << endl;
    }
    return 0;
}