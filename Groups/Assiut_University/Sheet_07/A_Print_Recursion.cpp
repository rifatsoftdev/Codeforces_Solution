#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void printRecursion(int idx, int n) {
    if (idx == n) return;
    cout << "I love Recursion" << endl;
    printRecursion(idx + 1, n);
}

int main() {
    int n;
    cin >> n;
    
    printRecursion(0, n);

    return 0;
}