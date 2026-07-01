#include <iostream>
#include <cmath>
#include <climits>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;
    
    int maxNum = 0;
    int minNum = INT_MAX;

    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        maxNum = max(maxNum, num);
        minNum = min(minNum, num);
    }

    cout << minNum << " " << maxNum << endl;

    return 0;
}