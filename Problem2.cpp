//
// Created by Asus ROG on 31.10.2025.
//
#include <iostream>
#include <cstring>
using namespace std;

void reverse(char s[], int size) {
    int start = 0;
    int end = size - 1;

    while (start < end) {
        char temp = s[start];
        s[start] = s[end];
        s[end] = temp;

        start++;
        end--;
    }
}

int main() {
    char s[100];

    cout << "Enter a word: "; cin >> s;

    int len = strlen(s);

    reverse(s, len);

    cout << "Reversed: " << s << endl;

    return 0;
}