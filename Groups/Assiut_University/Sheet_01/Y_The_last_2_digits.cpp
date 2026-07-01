#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    long long A, B, C, D;
    cin >> A >> B >> C >> D;

    long long ans = 1;

    ans = (ans * (A % 100)) % 100;
    ans = (ans * (B % 100)) % 100;
    ans = (ans * (C % 100)) % 100;
    ans = (ans * (D % 100)) % 100;

    cout << setw(2) << setfill('0') << ans << '\n';

    return 0;
}