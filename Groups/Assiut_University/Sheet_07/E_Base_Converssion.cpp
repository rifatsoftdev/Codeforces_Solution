#include <iostream>

using namespace std;

void dectToBin(int n) {
    string s = "";
    if (n == 0) {
        cout << "0" << endl;
        return;
    }
    while (n > 0) {
        s = char('0' + n % 2) + s;
        n /= 2;
    }
    cout << s << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        dectToBin(n);
    }

    return 0;
}