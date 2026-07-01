#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
    int password;

    while (cin >> password) {
        if (password == 1999) {
            cout << "Correct" << endl;
            break;
        } else {
            cout << "Wrong" << endl;
        }
    }
    
    return 0;
}