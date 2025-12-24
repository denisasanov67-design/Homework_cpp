#include <iostream>
using namespace std;

void permutations(char list[], bool used[], int res[], int n, int length, int pos) {
    if (pos == length) {

        cout << "(";
        for (int i = 0; i < length; i++) {
            cout << (char)res[i];
            if (i + 1 < length) cout << ",";
        }
        cout << ")" << endl;
        return;
    }

    for (int i = 0; i < n; i++) {
        if (!used[i]) {
            used[i] = true;
            res[pos] = list[i];
            permutations(list, used, res, n, length, pos + 1);
            used[i] = false;
        }
    }
}

int main() {
    int n;
    cin >> n;
    cin.ignore();

    char* list = new char[n];
    cin.getline(list, n + 1);

    int length;
    cin >> length;

    bool* used = new bool[n]();
    int* res = new int[length];

    permutations(list, used, res, n, length, 0);

    delete[] list;
    delete[] used;
    delete[] res;

    return 0;
}