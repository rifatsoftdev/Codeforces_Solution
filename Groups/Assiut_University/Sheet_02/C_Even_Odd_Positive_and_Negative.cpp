#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
    int n;
    cin >> n;

    int even = 0, odd = 0, positive = 0, negative = 0;

    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;

        if (val % 2 == 0) {
            even++;
        } else {
            odd++;
        }

        if (val > 0) {
            positive++;
        } else if (val < 0) {
            negative++;
        }
    }

    cout << "Even: " << even << endl;
    cout << "Odd: " << odd << endl;
    cout << "Positive: " << positive << endl;
    cout << "Negative: " << negative << endl;

    return 0;
}