#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int a, b;
    cin >> a >> b;

    while (b != 0) {
        int tmp = a % b;
        a = b;
        b = tmp;
    }

    cout << a << endl;
}
