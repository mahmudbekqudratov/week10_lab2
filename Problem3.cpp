//
// Created by Asus ROG on 31.10.2025.
//
#include <iostream>
#include <string>
using namespace std;

bool areAnagrams(string s1, string s2) {
    if (s1.length() != s2.length())
        return false;

    int count[26] = {0};

    for (int i = 0; i < s1.length(); i++) {
        count[s1[i] - 'a']++;
    }

    for (int i = 0; i < s2.length(); i++) {
        count[s2[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (count[i] != 0)
            return false;
    }

    return true;
}

int main() {
    string str1, str2;

    cout << "Enter first string: "; cin >> str1;

    cout << "Enter second string: "; cin >> str2;

    if (areAnagrams(str1, str2))
        cout << "True";
    else
        cout << "False";

    return 0;
}