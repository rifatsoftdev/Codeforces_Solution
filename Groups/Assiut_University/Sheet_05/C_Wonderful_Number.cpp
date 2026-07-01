#include <iostream>
#include <algorithm>

using namespace std;

bool isPalindrome(string s) {
    string t = s;
    reverse(t.begin(), t.end());
    return s == t;
}

string toBinary(int n) {
    string bin = "";

    while (n > 0) {
        bin += char('0' + (n % 2));
        n /= 2;
    }

    reverse(bin.begin(), bin.end());
    return bin;
}

int main() {
    int n;
    cin >> n;

    if (n % 2 == 0) {
        cout << "NO\n";
        return 0;
    }

    string bin = toBinary(n);

    if (isPalindrome(bin))
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}