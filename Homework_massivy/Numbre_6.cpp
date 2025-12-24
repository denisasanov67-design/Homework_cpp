#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int* A = new int[n];
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    int k = 0;
    for (int i = 0; i < n; i++) {
        if (A[i] != 0) {
            A[k] = A[i];
            k++;
        }
    }
    for (int i = k; i < n; i++) {
        A[i] = 0;
    }
    for (int i = 0; i < n; i++) {
        cout << A[i];
    }
    return 0;
}


