#include <iostream>
using namespace std;

const int MAX = 1005;
long long a[MAX];
int n;

long long sumRec(int idx) {
    if (idx == n)
        return 0;

    return a[idx] + sumRec(idx + 1);
}

int main() {
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << sumRec(0) << endl;

    return 0;
}