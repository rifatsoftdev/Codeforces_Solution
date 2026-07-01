#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
    int n;
    cin >> n;

    int max = 0;

    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;

        if (val > max) {
            max = val;
        }
    }

    cout << max << endl;

    return 0;
}