#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int arr[n];
        vector<int> max;

        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        int count = 0;

        for (int i = 0; i < n; i++) {
            if (arr[i] == 0) {
                count++;
            } else {
                max.push_back(count);
                count = 0;
            }
        }

        max.push_back(count);

        sort(max.begin(), max.end(), greater<int>());

        cout << max[0] << endl;
    }
}
