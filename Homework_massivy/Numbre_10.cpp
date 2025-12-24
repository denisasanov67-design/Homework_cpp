#include <iostream>
using namespace std;
int main(void)
{
    int m, n;
    cout << "Enter the row length m and the number of columns n:" << endl;
    cin >> m >> n;

    int** A = new int* [m];
    for (int i = 0; i < m; i++)
    {
        A[i] = new int[n];
    }

    cout << "Enter the array elements: " << endl;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> A[i][j];
        }
    }

    bool* zeroR = new bool[m]();
    bool* zeroC = new bool[n]();

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (A[i][j] == 0) {
                zeroR[i] = true;
                zeroC[j] = true;
            }
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (zeroR[i] || zeroC[j]) {
                A[i][j] = 0;
            }
        }
    }
    cout << "Replaced array: " << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
