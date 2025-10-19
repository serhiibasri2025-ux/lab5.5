#include <iostream>
using namespace std;

int maxDepth = 0;

int f(int n, int currentDepth = 1) {
    if (n == 0) return 0;
    if (currentDepth > maxDepth)
        maxDepth = currentDepth;
    return 1 + f(n & (n - 1), currentDepth + 1);
}

int main() {
    int n;
    cout << "Enter a number n: ";
    cin >> n;
    int ones = f(n);
    cout << "Number of 1-bits in binary representation of " << n << " = " << ones << endl;
    cout << "Maximum recursion depth = " << maxDepth << endl;
    return 0;
}