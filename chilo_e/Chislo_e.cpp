#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

long long findPrime10(const char* filename, long long&foundNumber) {
    ifstream file(filename);
    if (!file.is_open()) return -1;

    auto isPrime = [](long long n) {
        if (n < 2) return false;
        if (n % 2 == 0) return n == 2;
        for (long long i = 3; i * i <= n; i += 2)
            if (n % i == 0) return false;
        return true;
        };

    long long window = 0;
    int count = 0;
    char ch;
    const long long power10 = 1000000000LL; 
    long long pos =0;


    while (file.get(ch)) {
        if (!isdigit(ch)) continue;
        int digit = ch - '0';
        ++pos;

        if (count < 10) {
            window = window * 10 + digit;
            count++;
            if (count == 10 && isPrime(window))
                return window;
                return pos - 10 + 1;

        }
        else {
            window = (window % power10) * 10 + digit;
            if (isPrime(window))
                foundNumber = window;
                return pos - 10 + 1;
        }
    }

    return -1; 
}

int main() {
    setlocale(LC_ALL, "rus");
    long long res = findPrime10("e2mil.txt");
    if (res == -1)
        cout << "Файл не открылся";
    else
        cout << "Первое простое, десятичное число: " << res << endl;
    return 0;
}