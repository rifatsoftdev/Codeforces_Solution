#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string x, y;
    cin >> x >> y;

    cout << x.size() << " " << y.size() << endl;
    cout << x << y << endl;

    char tmp = x[0];
    x[0] = y[0];
    y[0] = tmp;

    cout << x << " " << y << endl;

    return 0;
}