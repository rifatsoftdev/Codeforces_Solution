#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;
    int matrix[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    int a = 0;
    for (int i = 0; i < n; i++) {
        a += matrix[i][i];
    }

    int b = 0;
    int j = n - 1;

    for (int i = 0; i < n; i++) {
        b += matrix[i][j];
        j--;
    }

    cout << abs(a - b) << endl;

    return 0;
}