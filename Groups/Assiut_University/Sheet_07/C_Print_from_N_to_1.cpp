#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void printRecursion(int n) {
    if (n == 1) return;
    cout << n << " ";
    printRecursion(n - 1);
}

int main() {
    int n;
    cin >> n;
    
    printRecursion(n);
    cout << 1 << endl;

    return 0;
}