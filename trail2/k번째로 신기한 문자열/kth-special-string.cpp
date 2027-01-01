#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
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
    vector<string> ans;
    for (int i = 0; i < n; i++) {
        if (str[i].compare(0, t.length(), t) == 0) {
            ans.push_back(str[i]);
        }
    }

    sort(ans.begin(), ans.end());

    cout << ans[k - 1] << endl;

    return 0;
}