#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double n;
    cin >> n;

    long long integerPart = (long long)n;

    if (n == integerPart) {
        cout << "int " << integerPart << '\n';
    } else {
        cout << "float " << integerPart << ' '
             << fixed << setprecision(3)
             << (n - integerPart) << '\n';
    }

    return 0;
}