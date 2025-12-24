#include <iostream>
using namespace std;
int main(void)
{
    setlocale(LC_ALL, "Russian");
    int n;
    cin >> n;

    int* K = new int[n];

    for (int* p = K; p < K + n; p++)
    {
        cin >> *p;
    }


    int* uniq = K;

    for (int* p = K; p < K + n; ++p)
    {
        bool dup = false;
        for (int* check = K; check < uniq; ++check)
        {
            if (*p == *check)
            {
                dup = true;
                break;
            }
        }
        if (!dup)
        {
            *uniq++ = *p;
        }
    }

    for (int* p = K; p < uniq; p++)
    {
        cout << *p << " ";
    }

    delete[] K;
    return 0;
}


