#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long A, C;
    long long B, D;

    cin >> A >> B >> C >> D;

    long double left = (long double)B * log((long double)A);
    long double right = (long double)D * log((long double)C);

    if (left > right)
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}