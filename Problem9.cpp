//
// Created by Asus ROG on 16.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    int s;
    cout << "Speed: "; cin >> s;

    if ( s < 20) {
        cout << "Too slow";
    }
    else if ( s >= 20 && s <= 80) {
        cout << "Just right";
    }
    else if ( s > 80 ) {
        cout << "Too fast";
    }
    else
        cout << "Error 404";

    return 0;
}