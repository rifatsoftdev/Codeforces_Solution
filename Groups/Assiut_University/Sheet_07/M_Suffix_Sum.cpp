#include <iostream>
using namespace std;

const int MAX = 100005;

long long a[MAX];
int n, m;

long long sumRec(int idx) {
    if (idx == n)
        return 0;

    return a[idx] + sumRec(idx + 1);
}

int main() {
    cin >> n >> m;

    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << sumRec(n - m) << endl;

    return 0;
}