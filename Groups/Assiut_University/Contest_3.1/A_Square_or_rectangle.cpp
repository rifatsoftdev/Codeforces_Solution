#include <iostream>

using namespace std;


int main(int argc, char const *argv[]) {
    int t, w, h;
    cin >> t;

    while (t--) {
        cin >> w >> h;
        if (w == h) {
            cout << "Square" << endl;
        } else {
            cout << "Rectangle" << endl;
        }
    }

    return 0;
}
