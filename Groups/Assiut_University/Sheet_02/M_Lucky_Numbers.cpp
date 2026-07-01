#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    int a, b;
    cin >> a >> b;
    int cnt = 0;

    for (int i = a; i <= b; i++) {
        int x = i;
        bool flag = true;

        while (x != 0) {
            int d = x % 10;
            x /= 10;

            if (d != 4 && d != 7) {
                flag = false;
                break;
            }
        }

        if (flag) {
            cnt++;
            cout << i << " ";
        } 
    }

    if (cnt == 0) {
        cout << -1 << endl;
        return 0;
    }
    
    cout << endl;

    return 0;
}
