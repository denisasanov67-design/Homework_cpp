#include <iostream>
using namespace std;
int main(void)
{
    setlocale(LC_ALL, "Russian");
    int a[1000] = { 2, 3, 7, 9, 8, 8, 0, 0, 0, 0 };

    int step = 1;

    while (step < 1000 && a[step] != 0) {
        step *= 2;
    }

    int left = step / 2;
    int right = (step < 1000) ? step : 999;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (a[mid] == 0) {
            right = mid - 1;
        }
        else {
            left = mid + 1;
        }
    }
    cout << "Количество ненулевых элементов: " << left << endl;
    return 0;
}


