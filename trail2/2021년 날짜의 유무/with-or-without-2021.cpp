#include <iostream>

using namespace std;

int M, D;

bool IsDayExist(int m, int d) {
    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m > 12)
        return false;
    if (d > days[m - 1])
        return false;
    return true;
}

int main() {
    cin >> M >> D;

    // Please write your code here.
    if (IsDayExist(M, D))
        cout << "Yes";
    else cout << "No";

    return 0;
}