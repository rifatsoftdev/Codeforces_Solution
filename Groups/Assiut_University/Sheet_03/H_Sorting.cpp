#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    /* code */
    int t;
    cin >> t;
    int arr[t];

    for (int i = 0; i < t; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < t; i++) {
        int minIdx = i;

        for (int j = i + 1; j < t; j++) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }

        int tmp = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = tmp;
    }

    for (int i = 0; i < t; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
    
    return 0;
}