#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        if (n == 0) {
            cout << 0 << endl;
            continue;
        }

        while (n > 0) {
            cout << n % 10 << " ";
            n /= 10;
        }
        cout << endl;
    }
    
    return 0;
}
