#include <iostream>

using namespace std;


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    long long n, m, k;
    cin >> n >> m >> k;

    long long x = min(min(n, m), k);

    n -= x;
    k -= x;

    long long y = min(n / 2, k);

    cout << x + y << endl;
    
    return 0;
}