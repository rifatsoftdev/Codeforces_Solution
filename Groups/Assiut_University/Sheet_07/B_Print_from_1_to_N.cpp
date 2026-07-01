#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void printRecursion(int idx, int n) {
    if (idx > n) return;
    cout << idx << endl;
    printRecursion(idx + 1, n);
}

int main() {
    int n;
    cin >> n;
    
    printRecursion(1, n);

    return 0;
}