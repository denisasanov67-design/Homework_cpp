#include <iostream>
using namespace std;

int main() {

    int dig[4];

    cout << "Four-digit numbers with different digits:" << endl;

    for (int num = 1000; num <= 9999; num++) {
        dig[0] = num / 1000;
        dig[1] = (num / 100) % 10;
        dig[2] = (num / 10) % 10;
        dig[3] = num % 10;

        bool dup = false;
        for (int i = 0; i < 4; i++) {
            for (int j = i + 1; j < 4; j++) {
                if (dig[i] == dig[j]) {
                    dup = true;
                    break;
                }
            }
            if (dup) break;
        }

        if (!dup) {
            cout << num << " ";
        }
    }
    return 0;
}