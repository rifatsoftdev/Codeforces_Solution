#include <iostream>

using namespace std;

int main() {
    int x, p;
    cin >> x >> p;

    double ans = (p * 100.0) / (100 - x);

    printf("%.2lf\n", ans);

    return 0;
}