#include <iostream>

using namespace std;
const int FIB_NUMBER = 1000;
const int maxint = 2147483647; // Максимальное значение для int

int* createFib(void)
{
    int* arr = new int[FIB_NUMBER];
    arr[0] = 1;
    arr[1] = 1;
    int i;
    for (i = 2; i < FIB_NUMBER; i++) {
        if (arr[i - 1] <= maxint - arr[i - 2]) {
            arr[i] = arr[i - 1] + arr[i - 2];
        }
        else {
            break;
        }
    }

    // Заполняем оставшиеся элементы нулями
    for (; i < FIB_NUMBER; i++) {
        arr[i] = 0;
    }

    return arr;
}

int main(void)
{
    setlocale(LC_ALL, "Russian");
    int* fib = createFib();

    for (int i = 0; i < FIB_NUMBER; i++) {
        if (fib[i] == 0) break;
        cout << fib[i] << " ";
        if ((i + 1) % 10 == 0)
            cout << endl;
    }

    delete[] fib;
    return 0;
}