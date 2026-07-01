#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double area;
    cin >> area;
    
    cout << fixed << setprecision(9) << 3.141592653 * area * area << endl;

    return 0;
}