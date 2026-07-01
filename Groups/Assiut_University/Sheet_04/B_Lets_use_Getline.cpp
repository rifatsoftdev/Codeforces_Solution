#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    /* code */
    string s;
    getline(cin, s);
    
    for (char c : s) {
        if (c == '\\') break;
        cout << c;
    }

    cout << endl;

    return 0;
}
