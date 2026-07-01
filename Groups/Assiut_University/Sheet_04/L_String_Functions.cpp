#include <iostream>
#include <string>
#include <algorithm>

using namespace std;


void pop_back_str(string &s) {
    if (!s.empty()) {
        s.pop_back();
    }
}

char front_str(string &s) {
    return s.front();
}

char back_str(string &s) {
    return s.back();
}

string substr_str(string &s, int l, int r) {
    return s.substr(l - 1, r - l + 1);
}

void push_back_str(string &s, char x) {
    s.push_back(x);
}


int main() {
    int n, q;
    cin >> n >> q;

    string s;
    cin >> s;

    while (q--) {
        string op;
        cin >> op;

        if (op == "pop_back") {
            pop_back_str(s);
        }
        else if (op == "front") {
            cout << front_str(s) << endl;
        }
        else if (op == "back") {
            cout << back_str(s) << endl;
        }
        else if (op == "sort") {
            int l, r;
            cin >> l >> r;
            sort(s.begin() + l - 1, s.begin() + r);
        }
        else if (op == "reverse") {
            int l, r;
            cin >> l >> r;
            reverse(s.begin() + l - 1, s.begin() + r);
        }
        else if (op == "print") {
            int pos;
            cin >> pos;
            cout << s[pos - 1] << endl;
        }
        else if (op == "substr") {
            int l, r;
            cin >> l >> r;
            cout << substr_str(s, l, r) << endl;
        }
        else if (op == "push_back") {
            char x;
            cin >> x;
            push_back_str(s, x);
        }
    }

    return 0;
}