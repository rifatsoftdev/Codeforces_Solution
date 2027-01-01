#include <iostream>
#include <vector>

using namespace std;


int main(int argc, char const *argv[]) {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {
            bool found = false;

            for (int j = 0; j < i; j++) {
                for (int k = j; k < i; k++) {
                    if (a[j] + a[k] == a[i]) {
                        found = true;
                        break;
                    }
                }

                if (found) break;
            }

            if (found) {
                ans++;
            }
        }

        cout << ans << '\n';

    }
    
    return 0;
}
