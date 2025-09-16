//
// Created by Asus ROG on 16.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    int n;
    cout << "Enter the number: "; cin >> n;

    int a = n/100;
    int b = n%100;

    if ( a == b ) {
        cout << "The number is Palindrome";
    }
    else
        cout << "The number is not Palindrome";

    return 0;
}