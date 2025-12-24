#include <iostream>
using namespace std;
int main() {
    int* array = new int[10];
    std::cout << sizeof(array) / sizeof(array[0]);
    delete[] array;
    return 0;
}