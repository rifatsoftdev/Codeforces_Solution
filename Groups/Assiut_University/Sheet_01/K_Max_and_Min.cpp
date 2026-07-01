#include <iostream>
#include <iomanip>
#include <math.h>

using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    
    int minNum = min(a, min(b, c));
    int maxNum = max(a, max(b, c));

    cout << minNum << " " << maxNum << endl;

    return 0;
}