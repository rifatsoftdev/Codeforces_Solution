#include <bits/stdc++.h>
using namespace std;

int t;
string s;
int n;
vector<vector<int>> memo;

bool canWin(int l, int r) {
    if (l > r) return true;      // empty substring
    if (memo[l][r] != -1) return memo[l][r];
    for (int k = l+1; k <= r; k++) {
        if (s[l] == s[k] && canWin(l+1, k-1) && canWin(k+1, r)) {
            return memo[l][r] = true;
        }
    }
    return memo[l][r] = false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--) {
        cin >> n >> s;
        memo.assign(n, vector<int>(n, -1));
        cout << (canWin(0, n-1) ? "YES\n" : "NO\n");
    }

    return 0;
}