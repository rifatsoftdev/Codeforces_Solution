#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
    int n;
    cin >> n;
    int a = 0, b = 1;

    cout << a << " ";
    if (n > 1) {
        cout << b << " ";
    }

    for (int i = 3; i <= n; i++) {
        int next = a + b;
        cout << next << " ";
        a = b;
        b = next;
    }

    cout << endl;
    
    return 0;
}