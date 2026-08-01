#include <iostream>
using namespace std;

const int MAX = 1005;
long long a[MAX];
int n;

long long maxRec(int idx) {
    if (idx == n - 1)
        return a[idx];

    long long mx = maxRec(idx + 1);

    if (a[idx] > mx)
        return a[idx];
    else
        return mx;
}

int main() {
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << maxRec(0) << endl;

    return 0;
}