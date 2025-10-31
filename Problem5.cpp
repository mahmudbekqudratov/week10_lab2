//
// Created by Asus ROG on 31.10.2025.
//
#include <iostream>
#include <string>
using namespace std;

int count(const string& s, char a) {
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == a)
            count++;
    }
    return count;
}

int main() {

    string text;
    char ch;

    cout << "Enter a string: ";
    getline(cin, text);

    cout << "Enter a character: ";
    cin >> ch;

    cout << "The character '" << ch << "' appears " << count(text, ch) << " times." << endl;


    return 0;
}