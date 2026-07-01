#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    int n;
    cin >> n;
    int arr[n];
    int minNum = 1000000;
    int freq = 0;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        minNum = min(minNum, arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] == minNum) freq++;
    }
    
    if (freq % 2 == 0) {
        cout << "Unlucky" << endl;
    } else {
        cout << "Lucky" << endl;
    }
    
    return 0;
}