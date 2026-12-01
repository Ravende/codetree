#include <iostream>
#include <algorithm>
#include <utility>

using namespace std;

int N;
int nums[2000];

int main() {
    cin >> N;

    for (int i = 0; i < 2 * N; i++) {
        cin >> nums[i];
    }

    // Please write your code here.
    // 오름차순 정렬
    sort(nums, nums + 2 * N);

    pair<int, int> group[N];
    int max = 0;
    int temp = 0;

    // 배열 nums에서 가장 큰 값과 가장 작은 값의 pair를 group[i]에 차례대로 넣기
    for (int i = 0; i < N; i++) {
        group[i].first = nums[i];
        group[i].second = nums[(N * 2 - i) - 1];

        // group[i]의 pair의 합이 max보다 클 경우 교체
        temp = group[i].first + group[i].second;
        if (temp > max) {
            max = temp;
        }
    }

    cout << max << '\n';

    return 0;
}
