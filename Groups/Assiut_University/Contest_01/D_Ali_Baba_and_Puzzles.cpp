#include <iostream>
using namespace std;


int main() {
    long long a, b, c, d;

    cin >> a >> b >> c >> d;

    bool ok = (a + b - c == d) ||
              (a - b + c == d) ||
              (a + b * c == d) ||
              (a * b + c == d) ||
              (a - b * c == d) ||
              (a * b - c == d);

    cout << (ok ? "YES" : "NO") << endl;

    return 0;
}