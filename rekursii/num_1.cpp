#include <iostream>
using namespace std;

void PrimeDivisors(int num, int d = 2) {
    if (num == 1)return;

    if (num % d == 0) {
        cout << d << " ";
        PrimeDivisors(num / d, d);
    }
    else {
        PrimeDivisors(num, d + 1);
    }
}

int main()
{
    setlocale(LC_ALL, "Ru");
    int n;
    cin >> n;
    cout << "Все простые делители числа: ";
    PrimeDivisors(n);
    return 0;
}
