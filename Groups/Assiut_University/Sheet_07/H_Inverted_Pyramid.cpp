#include <iostream>

using namespace std;

void printPyramid(int level, int n) {
    if (level == n)
        return;

    // Print leading spaces
    for (int i = 0; i < level; i++)
        cout << " ";

    // Print stars
    for (int i = 0; i < (2 * (n - level) - 1); i++)
        cout << "*";

    cout << endl;

    printPyramid(level + 1, n);
}

int main() {
    int n;
    cin >> n;

    printPyramid(0, n);

    return 0;
}