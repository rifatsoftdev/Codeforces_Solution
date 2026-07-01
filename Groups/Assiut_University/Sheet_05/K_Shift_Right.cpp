#include <iostream>
using namespace std;

void shiftRight(int arr[], int n, int x) {
    int shift = x % n;

    for (int i = n - shift; i < n; i++) {
        cout << arr[i] << " ";
    }

    for (int i = 0; i < n - shift; i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    int n, x;
    cin >> n >> x;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    shiftRight(arr, n, x);

    cout << endl;

    return 0;
}