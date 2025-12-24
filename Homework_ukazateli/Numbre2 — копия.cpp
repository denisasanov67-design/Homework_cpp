#include <iostream>
using namespace std;
int main(void)
{
    setlocale(LC_ALL, "Rus");

    char oneline[81];
    char twoline[81];
    char* oneptr = oneline;
    char* twoptr = twoline;

    cin.getline(oneline, 81);
    while (*oneptr == ' ') {
        oneptr++;
    }

    bool space = false;
    while (*oneptr != '\0')
    {
        if (*oneptr != ' ')
        {
            *twoptr = *oneptr;
            twoptr++;
            space = false;
        }
        else
        {
            if (space)
            {
                *twoptr = ' ';
                twoptr++;
                space = true;
            }
        }
        oneptr++;
    }
    if (space && *(twoptr - 1) == ' ')
    {
        twoptr--;
    }
    *twoptr = '\0';
    cout << "Исходаная строка: " << oneline << endl;
    cout << "Новая строка: " << twoline << endl;

    return 0;
}

