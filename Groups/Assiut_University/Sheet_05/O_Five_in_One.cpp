#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int getMax(const vector<int>& a) {
    int mx = a[0];
    for (int x : a) {
        if (x > mx) mx = x;
    }
    return mx;
}

int getMin(const vector<int>& a) {
    int mn = a[0];
    for (int x : a) {
        if (x < mn) mn = x;
    }
    return mn;
}

bool isPrime(int n) {
    if (n < 2) return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }

    return true;
}

int countPrimes(const vector<int>& a) {
    int cnt = 0;

    for (int x : a) {
        if (isPrime(x)) cnt++;
    }

    return cnt;
}

bool isPalindrome(int n) {
    int original = n;
    int rev = 0;

    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }

    return original == rev;
}

int countPalindromes(const vector<int>& a) {
    int cnt = 0;

    for (int x : a) {
        if (isPalindrome(x)) cnt++;
    }

    return cnt;
}

int divisorCount(int n) {
    int cnt = 0;

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) cnt++;
    }

    return cnt;
}

int maxDivisorsNumber(const vector<int>& a) {
    int bestNum = a[0];
    int bestDiv = divisorCount(a[0]);

    for (int x : a) {
        int d = divisorCount(x);

        if (d > bestDiv) {
            bestDiv = d;
            bestNum = x;
        }
        else if (d == bestDiv && x > bestNum) {
            bestNum = x;
        }
    }

    return bestNum;
}

int main() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "The maximum number : " << getMax(a) << '\n';
    cout << "The minimum number : " << getMin(a) << '\n';
    cout << "The number of prime numbers : " << countPrimes(a) << '\n';
    cout << "The number of palindrome numbers : " << countPalindromes(a) << '\n';
    cout << "The number that has the maximum number of divisors : " << maxDivisorsNumber(a) << '\n';

    return 0;
}