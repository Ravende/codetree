#include <iostream>

using namespace std;

int a;
int c;
char o;

int Add(int m, int n) {
    return (m + n);
}

int Sub(int m, int n) {
    return (m - n);
}

int Mul(int m, int n) {
    return (m * n);
}

int Div(int m, int n) {
    return (m / n);
}

int main() {
    cin >> a >> o >> c;

    // Please write your code here.
    int result = 0;
    if (o == '+') {
        result = Add(a, c);
    }
    else if (o == '-') {
        result = Sub(a, c);
    }
    else if (o == '*') {
        result = Mul(a, c);
    }
    else if (o == '/') {
        result = Div(a, c);
    }
    else {
        cout << "False";
        return 0;
    }
    cout << a << ' ' << o << ' ' << c << " = " << result << endl;

    return 0;
}