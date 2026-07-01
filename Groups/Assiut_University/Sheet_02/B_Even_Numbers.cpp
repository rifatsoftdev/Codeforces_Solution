#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
    int n;
    cin >> n;

    if (n < 2) {
        cout << -1 << endl;
        return 0;
    }

    for (int i = 2; i <= n; i += 2) {
        cout << i << endl;
    }
    
    return 0;
}