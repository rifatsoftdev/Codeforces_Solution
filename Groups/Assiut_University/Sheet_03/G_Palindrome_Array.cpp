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
        if (arr[left] != arr[right]) {
            cout << "NO" << endl;
            return 0;
        }
        left++;
        right--;
    }

    cout << "YES" << endl;
    
    return 0;
}
