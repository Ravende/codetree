#include <iostream>
#include <string>

using namespace std;

// 숫자에 3, 6, 9 중 하나가 들어가 있는지 확인
bool ContainNumbers(int x) {
    while (x > 1) {
        if (x % 10 == 3 || x % 10 == 6 || x % 10 == 9) {
            return true;
        }
        x /= 10;
    }
    return false;
}

// a 이상 b 이하 수들 중 조건을 만족하는 수의 개수 세기
int CountMagicNumber(int a, int b) {
    int cnt = 0;
    for (int i = a; i <= b; i++) {
        if (i % 3 == 0 || ContainNumbers(i))
            cnt++;
    }
    return cnt;
}

int main() {
    int a, b;
    cin >> a >> b;

    // Please write your code here.
    cout << CountMagicNumber(a, b) << endl;

    return 0;
}