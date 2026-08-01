#include <iostream>
using namespace std;

const int MAX = 100005;

long long a[MAX];

bool isPalindrome(int left, int right) {
    if (left >= right)
        return true;

    if (a[left] != a[right])
        return false;

    return isPalindrome(left + 1, right - 1);
}

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> a[i];

    if (isPalindrome(0, n - 1))
        cout << "YES";
    else
        cout << "NO";

    return 0;
}