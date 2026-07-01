#include <iostream>
#include <climits>

using namespace std;

int main(int argc, char const *argv[]) {
    /* code */
    int t;
    cin >> t;
    int arr[t];

    for (int i = 0; i < t; i++) {
        cin >> arr[i];
    }

    int minNum = INT_MAX;
    int minNumIdx = -1;

    for (int i = 0; i < t; i++) {
        if (arr[i] < minNum) {
            minNum = arr[i];
            minNumIdx = i;
        }
    }

    cout << minNum << " " << minNumIdx + 1 << endl;
    
    return 0;
}
