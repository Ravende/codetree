#include <iostream>
#include <string>
#include <algorithm>
#define MAX 100

using namespace std;

int n, k;
string t;
string str[MAX];

int main() {
    cin >> n >> k >> t;

    for (int i = 0; i < n; i++) {
        cin >> str[i];
    }

    // Please write your code here.
    string ans[MAX];
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (str[i].compare(0, t.length(), t) == 0) {
            ans[cnt++] = str[i];
        }
    }

    // ans 정렬
    sort(ans, ans + cnt);

    cout << ans[k - 1] << '\n';

    return 0;
}