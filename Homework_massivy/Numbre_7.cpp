#include <iostream>
using namespace std;
int main()
{
    int m,n;
    cout << "Enter the number of lines: ";
    cin >> m;
    cout << "Enter the number of columns: ";
    cin >> n;

    int** A = new int*[m];
    for (int i = 0; i < m; i++){
        A[i] = new int[n];
    }

    cout << "Enter the line elements: "<<endl;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n;j++)
        {
            cin >> A[i][j];
        }
    }

    for (int i = 0; i < m; i++)
    {
        int min_j = 0;
        for (int j = 1; j < n; j++)
        {
            if (A[i][j] < A[i][min_j])
            {
                min_j = j;
            }
        }
        bool max_in_col = true;
        for (int l = 0; l < m; l++)
        {
            if (A[l][min_j] > A[i][min_j])
            {
                max_in_col = false;
                break;
            }
        }
        if (max_in_col) 
        {
            cout << "Line" << i + 1 << endl;
            cout<<"Column" << min_j + 1 << endl;
            return 0;
        }
    }
    cout << 0 << endl;
    return 0;
}

