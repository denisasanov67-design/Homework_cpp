#include <iostream>
using namespace std;
int main(void)
{
    setlocale(LC_ALL, "Rus");

    char line[81];
    int count[10] = { 0 };
    char* ptr = line;

    cin.getline(line, 81);

    while (*ptr != '\0') {
        if (*ptr >= '0' && *ptr <= '9') {
            int dig = *ptr - '0';
            count[dig]++;
        }
        ptr++;
    }

    int max = 0;
    int leader = 0;
    for (int i = 0; i < 10; i++) {
        if (count[i] > max) {
            max = count[i];
            leader = i;
        }
    }
    if (leader == 0) {
        cout << "В строке нет цифр" << endl;
    }
    else {
        cout << "Цифра, которая встречается чаще всего: " << leader << endl;
    }
    return 0;
}

