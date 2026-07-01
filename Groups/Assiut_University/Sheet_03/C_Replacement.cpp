#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    /* code */
    int t;
    cin >> t;
    int arr[t];

    for (int i = 0; i < t; i++) {
        cin >> arr[i];

        if (arr[i] > 0) {
            cout << 1 << " ";
        } else if (arr[i] < 0) {
            cout << 2 << " ";
        } else {
            cout << 0 << " ";
        }
    }

    cout << endl;
    
    return 0;
}
