#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int weight = 13;
    double gravity = 0.165;

    cout << fixed;
    double mul = weight * gravity;

    cout << weight << " * ";

    cout.precision(6);
    cout << gravity << " = ";
    cout.precision (6);
    cout << mul << endl;

    return 0;
}