#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        string s, t;
        cin >> s >> t;

        int len = min(s.size(), t.size());

        for (int i = 0; i < len; i++) {
            cout << s[i] << t[i];
        }

        for (int i = len; i < s.size(); i++) {
            cout << s[i];
        }

        for (int i = len; i < t.size(); i++) {
            cout << t[i];
        }

        cout << endl;
    }

    return 0;
}