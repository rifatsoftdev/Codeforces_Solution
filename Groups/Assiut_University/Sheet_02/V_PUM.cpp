#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    /* code */
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int start = i * 4 + 1;
        cout << start << " " << start + 1 << " " << start + 2 << " PUM" << endl;
    }
    
    return 0;
}
