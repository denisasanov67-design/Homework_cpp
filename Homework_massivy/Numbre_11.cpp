#include <iostream>
using namespace std;

int main() {
    int m;
    cout << "enter the number of socks: " << endl;
    cin >> m;

    int quan[3] = { 144,12,1 };
    int res[3] = { 0 };

    for (int i = 0; i < 3; i++)
    {
        res[i] = m / quan[i];
        m %= quan[i];
    }

    string lab[] = { "boxes", "bundles","steam" };
    for (int i = 0; i < 3; i++)
    {
        cout << lab[i] << ":" << res[i] << endl;
    }
    return 0;
}