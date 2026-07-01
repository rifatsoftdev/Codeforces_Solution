#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

int main() {
    int x, n;
    cin >> x >> n;
    
    long long result = 0;

    for (int i = 2; i <= n; i += 2) {
        result += pow(x, i);
    }
    
    cout << result << endl;

    return 0;
}