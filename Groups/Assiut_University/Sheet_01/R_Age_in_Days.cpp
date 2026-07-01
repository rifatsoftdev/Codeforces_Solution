#include <iostream>
#include <iomanip>
#include <math.h>

using namespace std;

int main() {
    int day;
    cin >> day;
    
    int year = day / 365;
    day = day % 365;
    int month = day / 30;
    day = day % 30;

    cout << year << " years" << endl;
    cout << month << " months" << endl;
    cout << day << " days" << endl;

    return 0;
}