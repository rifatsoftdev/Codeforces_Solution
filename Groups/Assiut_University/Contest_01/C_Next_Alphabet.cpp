#include <iostream>

using namespace std;


int main(int argc, char const *argv[]) {
    char c;
    cin >> c;

    if (c == 'z') {
        cout << 'a' << endl;
    } else {
        cout << char(c + 1) << endl;
    }

    return 0;
}
