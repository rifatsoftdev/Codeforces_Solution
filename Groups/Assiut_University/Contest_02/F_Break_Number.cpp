#include <iostream>

using namespace std;


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int maxN = 0;

    while (n--) {
        long long x;
        int s = 0;
        cin >> x;

        while (x % 2 == 0) {
            x /= 2;
            s++;
        }

        maxN = max(maxN, s);
    }
    
    cout << maxN << endl;

    return 0;
}