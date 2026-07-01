#include <iostream>
#include <climits>

using namespace std;

int main(int argc, char const *argv[]) {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int arr[n];

        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        long long minNum = LLONG_MAX;
        
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                minNum = min(minNum, (long long)arr[i] + arr[j] + (j - i));
            }
        }

        cout << minNum << endl;
    }
    
    return 0;
}