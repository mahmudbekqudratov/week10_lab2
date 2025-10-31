//
// Created by Asus ROG on 31.10.2025.
//
#include <iostream>
#include <string>
using namespace std;

void search(string &s, char &key) {
    bool found = false;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            cout << "Character found at position " << i << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Character not found in the string." << endl;
    }
}

int main() {
    string str;
    char ch;

    cout << "Enter a string: ";
    getline(cin, str);

    cout << "Enter the character to search: ";
    cin >> ch;

    search(str, ch);

    return 0;
}