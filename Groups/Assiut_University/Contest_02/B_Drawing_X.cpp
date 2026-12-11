#include <iostream>

using namespace std;


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    int m = n / 2;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == m && j == m) {
                cout << "X";
            } else if (i == j) {
                cout << "\\";
            } else if (i + j == n - 1) {
                cout << "/";
            } else if (i == 0 || i == n - 1) {
                cout << "*";
            } else {
                cout << "*";
            }
        }

        cout << endl;
    }
    
    return 0;
}