#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
    char s;
    cin >> s;
    int n;
    cin >> n;

    while (n--) {
        int x;
        cin >> x;
        for (int i = 0; i < x; i++) {
            cout << s;
        }
        cout << endl;
    }
    
    return 0;
}