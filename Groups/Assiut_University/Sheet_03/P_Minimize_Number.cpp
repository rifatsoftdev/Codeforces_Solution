#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    int ans = INT_MAX;

    for (int x : a) {
        int cnt = 0;

        while (x % 2 == 0) {
            x /= 2;
            cnt++;
        }
        
        ans = min(ans, cnt);
    }

    cout << ans << '\n';

    return 0;
}