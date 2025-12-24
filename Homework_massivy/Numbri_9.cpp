#include <iostream>
using namespace std;

int main() {

    int m;
    cout << "Enter the number of items: ";
    cin >> m;
    
    int* X = new int(m);

    if (m <= 0) return 0;

    cout << "Enter the array elements: ";
    for (int i = 0; i < m; i++) cin >> X[i];

    if (m < 3)
    {
        cout << 0;
        return 0;
    }
    int k = 2, max_k = 0;

    for (int i = 2; i < m; i++) {
        if ((X[i - 2] < X[i - 1] && X[i - 1] > X[i]) ||
            (X[i - 2] > X[i - 1] && X[i - 1] < X[i])) {
            k++;
        }
        else {
            k = 2;
        }
        if (k > max_k) max_k = k;
    }

    cout << "Length of the longest sawtooth sequence: " << max_k;
    return 0;
}
