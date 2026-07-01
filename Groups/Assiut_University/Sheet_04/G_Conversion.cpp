#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string s;
    getline(cin, s);

    for (char c : s) {
        if (c == ',')
            cout << " ";
        else if (isupper(c))
            cout << static_cast<char>(tolower(c));
        else
            cout << static_cast<char>(toupper(c));
    }
    cout << endl;

    return 0;
}