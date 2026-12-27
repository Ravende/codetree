#include <iostream>

using namespace std;

int n, m;

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    cin >> n >> m;

    // Please write your code here.
    swap(&n, &m);
    cout << n << ' ' << m << '\n';

    return 0;
}