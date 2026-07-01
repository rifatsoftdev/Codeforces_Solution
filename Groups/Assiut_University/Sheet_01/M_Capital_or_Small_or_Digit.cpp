#include <iostream>
#include <iomanip>
#include <math.h>

using namespace std;

int main() {
    char a;
    cin >> a ;
    int n = a;

    if (n >= 48 && n <= 57) {
        cout << "IS DIGIT" << endl;
    } else if (n >= 65 && n <= 90) {
        cout << "ALPHA" << "\nIS CAPITAL" << endl;
    } else {
        cout << "ALPHA" << "\nIS SMALL" << endl;
    }

    return 0;
}