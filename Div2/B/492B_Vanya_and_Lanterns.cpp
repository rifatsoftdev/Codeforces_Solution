#include <iostream>
#include <algorithm>
#include <vector>
#include <iomanip>

using namespace std;


int main(int argc, char* argv[]) {
    int n;
    double l;
    cin >> n >> l;

    vector<double> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    double maxGap = max(arr[0], l - arr[n-1]);

    for (int i = 1; i < n; i++) {
        maxGap = max(maxGap, (arr[i] - arr[i-1]) / 2.0);
    }

    cout << fixed << setprecision(9) << maxGap << endl;

    return 0;
}