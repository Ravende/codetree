#include <iostream>
#include <string>

using namespace std;

string text;
string pattern;

bool IsSamePattern(int idx) {
    for (int i = 0; i < (int)pattern.length(); i++) {
        if (text[idx++] != pattern[i])
            return false;
    }
    return true;
}

int main() {
    cin >> text;
    cin >> pattern;

    // Please write your code here.
    for (int i = 0; i <= (int)text.length() - (int)pattern.length(); i++) {
        if (IsSamePattern(i)) {
            cout << i << '\n';
            return 0;
        }
    }
    cout << -1 << '\n';

    return 0;
}