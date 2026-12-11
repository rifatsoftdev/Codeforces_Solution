#include <iostream>

using namespace std;


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int count = 0;

    for (int i = 0; i < n; i++) {
        bool found = false;

        for (int j = 0; j < n; j++) {
            if (arr[i] + 1 == arr[j]) {
                found = true;
                break;
            }
        }

        if (found) {
            count++;
        }
    }

    cout << count << endl;
    
    return 0;
}