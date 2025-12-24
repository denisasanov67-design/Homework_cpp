#include <iostream>
using namespace std;

int main(void)
{
    int n;
    cout << "Enter length of the sequence: ";
    cin >> n;
    int* X = new int[n];
    int* Y = new int[n];
    for (int i = 0; i < n; i++) cin >> X[i];
    for (int i = 0; i < n; i++) cin >> Y[i];

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (X[i] == Y[0]) {
            found = true;
            break;
        }
    }
    cout << (found ? "Yes" : "Not") << endl;
    return 0;
}

