#include <iostream>

using namespace std;

int y;

bool isLeapYear(int year) {
    if (year % 4 != 0)
        return false;
    if (year % 100 == 0 && year % 400 != 0)
        return false;
    return true;
}

int main() {
    cin >> y;

    // Please write your code here.
    if (isLeapYear(y)) {
        cout << "true" << '\n';
    } else {
        cout << "false" << '\n';
    }


    return 0;
}