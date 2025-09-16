//
// Created by Asus ROG on 16.09.2025.
//
#include <iostream>
using namespace std;
int main() {
    int a;
    cout << "a = ";  cin >> a;

    if (a >= 0 && a % 2 == 0) {
        cout << "Number is positive and even ";
    } if ( a > 0 && a % 2 > 0) {
        cout << "Number is positive and odd ";
    }

    if (a < 0 && a % 2 == 0) {
        cout << "Nimber is negative and even";
    } if ( a < 0 && a % 2 < 0) {
        cout << "Nimber is negative and odd";
    }

    return 0;
}