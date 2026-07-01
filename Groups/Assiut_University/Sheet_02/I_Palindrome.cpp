#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
    long long n;
    cin >> n;

    long long reverse = 0;
    long long temp = n;

    while (temp > 0) {
        reverse = reverse * 10 + (temp % 10);
        temp /= 10;
    }

    cout << reverse << endl;

    if (n == reverse) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    
    return 0;
}