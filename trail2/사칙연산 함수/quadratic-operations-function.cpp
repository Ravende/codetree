#include <iostream>

using namespace std;

int a;
int c;
char o;

int main() {
    cin >> a >> o >> c;

    // Please write your code here.
    int result = 0;
    if (o == '+') {
        result = a + c;
    }
    else if (o == '-') {
        result = a - c;
    }
    else if (o == '*') {
        result = a * c;
    }
    else if (o == '/') {
        result = a / c;
    }
    else {
        cout << "False";
        return 0;
    }
    cout << a << ' ' << o << ' ' << c << " = " << result << endl;

    return 0;
}