#include <iostream>

using namespace std;

int n, t;
int arr[1000];

int main() {
    cin >> n >> t;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Please write your code here.
    int len = 0;
    int max = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > t) {
            len++;
            if (len > max)
                max = len;
        }
        else {
            len = 0;
        }
    }
    cout << max << '\n';

    return 0;
}