#include <iostream>
using namespace std;
int main(void)
{
    setlocale(LC_ALL, "Russian");

    char str[81], stack[80];
    int top = 0;

    cout << "Введите строку: ";
    cin.getline(str, 81);

    for (char* p = str; *p; p++) {
        if (*p == '(' || *p == '{' || *p == '[')
            stack[top++] = *p;
        else if (*p == ')' || *p == '}' || *p == ']') {
            if (top == 0 ||
                (stack[--top] != '(' && *p != ')') &&
                (stack[top] != '{' && *p != '}') &&
                (stack[top] != '[' && *p != ']')) {
                std::cout << "Некорректно.\n";
                return 0;
            }
        }
    }

    cout << (top == 0 ? "Корректно.\n" : "Некорректно.\n");
    return 0;
}


