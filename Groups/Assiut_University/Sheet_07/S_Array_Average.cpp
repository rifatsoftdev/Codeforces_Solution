#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 105;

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

    double avg = (double)sumRec(0) / n;

    cout << fixed << setprecision(6) << avg;

    return 0;
}