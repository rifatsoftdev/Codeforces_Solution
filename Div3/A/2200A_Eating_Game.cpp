#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;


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

        int total = accumulate(a.begin(), a.end(), 0);
        int winners = 0;

        for (int i = 0; i < n; i++) {
            // simulate starting from every player
            bool canWin = false;
            for (int start = 0; start < n; start++) {
                int rem = total;
                int pos = start;
                vector<int> b = a;
                while (rem > 0) {
                    if (b[pos] > 0) {
                        b[pos]--;
                        rem--;
                        if (rem == 0 && pos == i) {
                            canWin = true;
                            break;
                        }
                    }
                    pos = (pos + 1) % n;
                }
                if (canWin) break;
            }
            if (canWin) winners++;
        }
        cout << winners << "\n";
    }

    return 0;
}