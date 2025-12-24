#include <iostream>
using namespace std;

int main(void)
{
    int n;
    cout << "Specify the length of the array:";
    cin >> n;
    int* A = new int[n];
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    int mlen=0;
    int k = 0;
    for (int i = 0; i < n; i++) {
        if (A[i] == 0) {
            k++;
            if (k > mlen) {
                mlen = k;
            }
        }
        else {
            k = 0;
        }
    }
    cout << "Length of the longest sequence of zeros : " << mlen << endl;
    return 0;
}
