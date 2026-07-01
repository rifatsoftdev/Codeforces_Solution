#include <iostream>

using namespace std;


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m, t, ans=0, now=1;
 
    cin >> n >> m;
    int arr[m];
 
    for (int i = 0; i < m; i++) {
        cin >> arr[i];
    } 
 
    long long int cnt = arr[0] - 1;
 
    for (int i = 0; i < m-1; i++) {
        if (arr[i] <= arr[i+1]) {
            cnt += arr[i+1] - arr[i];
        } else {
            cnt += n - (arr[i] - arr[i+1]);
        }
    }
 
    cout << cnt << endl;

    return 0;
}