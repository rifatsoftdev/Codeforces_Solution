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

    int x;
    cin >> x;

    int index = -1;
    
    for (int i = 0; i < t; i++) {
        if (arr[i] == x) {
            index = i;
            break;
        }
    }

    cout << index << endl;
    
    return 0;
}
