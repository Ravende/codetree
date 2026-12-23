#include <iostream>

using namespace std;

int a, b;

bool IsPrime(int n) {
    if (n == 1)
        return false;

    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

bool IsSumEven(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }

    return (sum % 2 == 0);
}

int main() {
    cin >> a >> b;

    // Please write your code here.
    int cnt = 0;

    for (int i = a; i <= b; i++) {
        if (IsPrime(i) && IsSumEven(i))
            cnt++;
    }

    cout << cnt << endl;

    return 0;
}