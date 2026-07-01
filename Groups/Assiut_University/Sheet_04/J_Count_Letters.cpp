#include <iostream>
#include <string>
#include <cctype>
#include <map>

using namespace std;

int main() {
    string s;
    getline(cin, s);

    map<char, int> count;

    for (char c : s) {
        if (isalpha(c)) {
            count[tolower(c)]++;
        }
    }

    for (auto& p : count) {
        cout << p.first << " : " << p.second << endl;
    }

    return 0;
}