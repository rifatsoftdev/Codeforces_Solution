#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    long long int n, m;
    cin >> n >> m;

    int ans = (n % 10) + (m % 10);
    
    cout << ans << endl;

    return 0;
}