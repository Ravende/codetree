#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    double ft = 9.2;
    double mi = 1.3;
    double ftToCm = ft * 30.48;
    double miToCm = mi * 160934;

    cout << fixed;

    cout.precision(1);
    cout << ft << "ft = " << ftToCm << "cm" << endl;
    cout << mi << "mi = " << miToCm << "cm" << endl;
    return 0;
}