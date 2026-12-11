#include <iostream>
#include <climits>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, k, a;
    cin >> n >> k >> a;

    long long m = n * k;

    if (m % a != 0) {
        cout << "double\n";
    } else {
        long long d = m / a;
        
        if (d >= INT_MIN && d <= INT_MAX) cout << "int\n";
        else cout << "long long\n";
    }

    return 0;
}