
#include <iostream>
using namespace std;
int main(void)
{
    int n;
    cin >> n;

    int* A = new int[n];

    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }

    int maxCount = 0;
    int res = A[0];

    for (int i = 0; i < n; i++) {
        int k = 0;

        for (int j = 0; j < n; j++) {
            if (A[j] == A[i]) {
                k++;
            }
        }

        if (k > maxCount) {
            maxCount = k;
            res = A[i];
        }
    }

    cout << "Number: " << res << endl;
}

