//
// Created by Asus ROG on 16.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    char a;
    cout << " Enter a letter: "; cin >> a;

    if (a >= 'a' && a <= 'z') {
        cout << "Lower alphabet";
    }
    else if (a >= 'A' && a <= 'Z') {
        cout << "Upper alphabet";
    }
    else
        cout << "Not from an alphabet";
    return 0;
}