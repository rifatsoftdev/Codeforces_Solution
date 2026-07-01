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

    if (x < y) {
        cout << x << endl;
    } else {
        cout << y << endl;;
    }

    return 0;
}