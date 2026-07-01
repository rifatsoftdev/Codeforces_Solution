#include <iostream>

using namespace std;

int main(int argc, char const *argv[]) {
    /* code */
    int n, a, b;
    cin >> n >> a >> b;

    long long total_sum = 0;

    for (int i = 1; i <= n; i++) {
        int sum_digits = 0;
        int temp = i;
        
        while (temp > 0) {
            sum_digits += temp % 10;
            temp /= 10;
        }

        if (sum_digits >= a && sum_digits <= b) {
            total_sum += i;
        }
    }

    cout << total_sum << endl;
    
    return 0;
}
