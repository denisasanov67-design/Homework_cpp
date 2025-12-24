#include <iostream>
using namespace std;

int C(int n, int k) {
    if (k == 0 || k == n) {
        return 1;
    }
    return C(n - 1, k - 1) + C(n - 1, k);
}

void printPascalRow(int n) {
    for (int k = 0; k <= n; k++) {
        cout << C(n, k) << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cin >> n;

    printPascalRow(n - 1);
    return 0;
}