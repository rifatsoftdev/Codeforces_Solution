#include <iostream>

using namespace std;

double sum(double arr[], int n) {
    double s = 0;

    for (int i = 0; i < n; i++) {
        s += arr[i];
    }

    return s / n;
}

int main() {
    int n;
    cin >> n;
    double arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    double avg = sum(arr, n);

    printf("%.6f\n", avg);

    return 0;
}