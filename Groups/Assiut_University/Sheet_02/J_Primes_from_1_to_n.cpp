#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
    int n;
    cin >> n;

    for (int i = 2; i <= n; i++) {
        bool is_prime = true;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                is_prime = false;
                break;
            }
        }

        if (is_prime) {
            if (i == 2) {
                cout << i;
            } else {
                cout << " " << i;
            }
        }
    }

    cout << endl;
    
    return 0;
}