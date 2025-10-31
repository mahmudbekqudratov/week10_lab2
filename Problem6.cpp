//
// Created by Asus ROG on 31.10.2025.
//
#include <iostream>
#include <cstring>
using namespace std;

void count(const char s[], int counts[]) {
    for (int i = 0; i < 26; i++)
        counts[i] = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        char ch = s[i];
        if (ch >= 'A' && ch <= 'Z')
            ch = ch - 'A' + 'a';
        if (ch >= 'a' && ch <= 'z')
            counts[ch - 'a']++;
    }
}

int main() {
    char text[1000];
    int counts[26];

    cout << "Enter a string: ";
    cin.getline(text, 1000);

    count(text, counts);

    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0)
            cout << (char)('a' + i) << " appears " << counts[i] << " times." << endl;
    }

    return 0;
}
