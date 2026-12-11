#include <iostream>
#include <algorithm>

using namespace std;


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int arr1[n];
    int arr2[n];

    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> arr2[i];
    }

    sort(arr1, arr1 + n);
    sort(arr2, arr2 + n);

    bool isPermutation = true;

    for (int i = 0; i < n; i++) {
        if (arr1[i] != arr2[i]) {
            isPermutation = false;
            break;
        }
    }

    if (isPermutation) {
        cout << "yes\n";
    } else {
        cout << "no\n";
    }
    
    return 0;
}