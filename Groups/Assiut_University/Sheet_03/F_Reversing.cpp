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

    int left = 0;
    int right = t-1;

    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }

    for (int i = 0; i < t; i++) {
        cout << arr[i] << (i == t - 1 ? "" : " ");
    }
    
    cout << endl;
    
    return 0;
}
