#include <iostream>

using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long N;
        cin >> N;

        int ones = 0;

        while (N) {
            ones += (N & 1);
            N >>= 1;
        }

        cout << ((1LL << ones) - 1) << '\n';
    }

    return 0;
}