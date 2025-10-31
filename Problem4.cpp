//
// Created by Asus ROG on 31.10.2025.
//
#include <iostream>
#include <string>
using namespace std;

bool Palindrome(string s) {
    int start = 0;
    int end = s.length() - 1;

    while (start < end) {
        if (s[start] != s[end]) {
            return false;
        }
        start++;
        end--;
    }
    return true;
}

int main() {
    string str;
    cout << "Enter a word: "; cin >> str;

    if (Palindrome(str))
        cout << "True";
    else
        cout << "False";

    return 0;
}