#include <iostream>

using namespace std;

int main() {
    int n, m, x;
    cin >> n >> m;
    int matrix[n][m];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    cin >> x;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == x)  {
                cout << "will not take number" << endl;
                return 0;
            }
        }
    }

    cout << "will take number" << endl;

    return 0;
}