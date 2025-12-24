#include <iostream>
using namespace std;
int main(void)
{
    setlocale(LC_ALL, "Rus");

    int arr[10];
    int* ptr = arr;
    int* min = ptr;

    for (int i = 0; i < 10; ++i)
    {
        *(ptr + i) = (rand() % 101) - 50;
        cout << *(ptr + i) << endl;

        if (*(ptr + i) < *min)
        {
            min = ptr + i;
        }

    }
    cout << "Минимальный элеиент: " << *min;
    return 0;
}

