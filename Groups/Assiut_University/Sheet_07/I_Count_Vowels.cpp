#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
           c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
}

int main() {
    string s;
    getline(cin, s);

    int count = 0;

    for (char c : s) {
        if (isVowel(c)) {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}