#include <iostream>

using namespace std;

int N;
int arr[1000];

int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    // Please write your code here.
    int cnt = 1;
    int max = 1;

    for (int i = 1; i < N; i++) {
        if (arr[i] > arr[i - 1]) {
            cnt++;
            if (cnt > max)
                max = cnt;
        }
        else
            cnt = 1;
    }
    cout << max << '\n';

    return 0;
}