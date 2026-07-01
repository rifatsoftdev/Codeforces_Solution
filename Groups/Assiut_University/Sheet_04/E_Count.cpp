#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    long long ans = 0;

    for (char c : s) {
        ans += c - '0';
    }
    
    cout << ans << '\n';

    return 0;
}