#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long l, r;
        cin >> l >> r;

        if (l > r)
            swap(l, r);

        long long n = r - l + 1;
        long long ans = (n * (l + r)) / 2;

        cout << ans << '\n';
    }

    return 0;
}
