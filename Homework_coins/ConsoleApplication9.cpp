#include <iostream>
using namespace std;

int main() {

    int N;
    cout << "Enter the number of coins: ";
    cin >> N;

    if (N < 3) {
        cout << "There must be more than 3 coins" << endl;
        return 0;
    }

    int* coins = new int[N];

    int normalWeight = 10;
    for (int i = 0; i < N; i++) {
        coins[i] = normalWeight;
    }

    int badIndex, badWeight;
    cout << "Enter the number of the defective coin (from 0 to " << N - 1 << "): ";
    cin >> badIndex;
    cout << "Enter the weight of the defective coin: ";
    cin >> badWeight;

    coins[badIndex] = badWeight;

    if (coins[0] == coins[1] || coins[0] == coins[2]) {
        normalWeight = coins[0];
    }
    else {
        normalWeight = coins[1];
    }


    int defectiveIndex = 0;
    for (int i = 0; i < N; i++) {
        if (coins[i] != normalWeight) {
            defectiveIndex = i;
            break;
        }
    }

    if (defectiveIndex != 0) {
        cout << "Defective coin found: index " << defectiveIndex
            << ", weight = " << coins[defectiveIndex] << endl;
    }

    else {
        cout << "All coins are the same." << endl;
    }
    return 0;
}