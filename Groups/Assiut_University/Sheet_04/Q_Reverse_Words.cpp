#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin, s);
    string w = "";
    
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == ' ') {
            reverse(w.begin(), w.end());
            cout << w;
            w.clear();
            cout << " ";
        } else {
            w += s[i];
        }
    }
    
    reverse(w.begin(), w.end());
    cout << w << '\n';
    
    return 0;
}