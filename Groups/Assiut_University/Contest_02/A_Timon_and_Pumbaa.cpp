#include <iostream>

using namespace std;


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b;
    cin >> a >> b;

    int c = a - b;

    if (c <= 0) {
        cout << 0 << endl;
    } else {
        cout << c << endl;
    }
    
    return 0;
}