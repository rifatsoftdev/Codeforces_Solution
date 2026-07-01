#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    /* code */
    int n;
    cin >> n;
    long long result = 0;

    while (n--) {
        int a;
        cin >> a;
        result += a;
    }

    cout << abs(result) << endl;

    return 0;
}
