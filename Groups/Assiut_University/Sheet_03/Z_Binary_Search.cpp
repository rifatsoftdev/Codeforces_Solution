#include <iostream>
#include <algorithm>

using namespace std;


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n >> q;
    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr, arr + n);

    while (q--) {
        int x;
        cin >> x;

        int left = 0, right = n - 1;
        bool found = false;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (arr[mid] == x) {
                found = true;
                break;
            } else if (arr[mid] < x) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        if (found) {
            cout << "found\n";
        } else {
            cout << "not found\n";
        }
    }

    return 0;
}