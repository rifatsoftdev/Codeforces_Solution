#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    /* code */
    int n;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int minIdx = 0;
    int maxIdx = 0;

    for (int i = 0; i < n; i++) {
        if (arr[minIdx] > arr[i]) minIdx = i;
        if (arr[maxIdx] < arr[i]) maxIdx = i;
    }

    swap(arr[minIdx], arr[maxIdx]);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
    
    return 0;
}
