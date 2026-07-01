#include <iostream>
#include <vector>

using namespace std;

void swapRows(vector<vector<int>>& a, int x, int y, int n) {
    for (int j = 0; j < n; j++) {
        swap(a[x][j], a[y][j]);
    }
}

void swapCols(vector<vector<int>>& a, int x, int y, int n) {
    for (int i = 0; i < n; i++) {
        swap(a[i][x], a[i][y]);
    }
}

int main() {
    int n, x, y;
    cin >> n >> x >> y;

    vector<vector<int>> a(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    x--;
    y--;

    swapRows(a, x, y, n);
    swapCols(a, x, y, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << " ";
        }
        cout << '\n';
    }

    return 0;
}