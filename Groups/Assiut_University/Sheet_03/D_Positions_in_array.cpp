#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    /* code */
    int t;
    cin >> t;
    int arr[t];

    for (int i = 0; i < t; i++) {
        cin >> arr[i];

        if (arr[i] <= 10) {
            cout << "A[" << i << "] = " << arr[i] << endl;
        }
    }

    cout << endl;
    
    return 0;
}