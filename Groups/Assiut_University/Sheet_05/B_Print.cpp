#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    
    for (int i = 1; i <= n; i++) {
        cout << i << ((i == n) ? "" : " ");
    }
    cout << endl;
    
    return 0;
}


