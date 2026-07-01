#include <bits/stdc++.h>
using namespace std;

bool is_non_decreasing(const vector<int>& a) {
    for (int i = 1; i < a.size(); i++)
        if (a[i] < a[i-1]) return false;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        if (is_non_decreasing(a)) {
            cout << n << "\n";
        } else {
            cout << 1 << "\n";
        }
    }

    return 0;
}