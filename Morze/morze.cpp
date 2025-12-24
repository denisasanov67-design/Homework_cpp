#include <iostream>
#include <fstream>
#include <limits>
using namespace std;

void Morse(const char* arr)
{
    for (int i = 0; arr[i] != '\0'; i++) {
        char c = arr[i];
        if (c >= 'a' && c <= 'z') c = c - 'a' + 'A';

        switch (c) {
        case 'A': cout << ".-"; break;
        case 'B': cout << "-..."; break;
        case 'C': cout << "-.-."; break;
        case 'D': cout << "-.."; break;
        case 'E': cout << "."; break;
        case 'F': cout << "..-."; break;
        case 'G': cout << "--."; break;
        case 'H': std::cout << "...."; break;
        case 'I': std::cout << ".."; break;
        case 'J': std::cout << ".---"; break;
        case 'K': std::cout << "-.-"; break;
        case 'L': std::cout << ".-.."; break;
        case 'M': std::cout << "--"; break;
        case 'N': std::cout << "-."; break;
        case 'O': std::cout << "---"; break;
        case 'P': std::cout << ".--."; break;
        case 'Q': std::cout << "--.-"; break;
        case 'R': std::cout << ".-."; break;
        case 'S': std::cout << "..."; break;
        case 'T': std::cout << "-"; break;
        case 'U': std::cout << "..-"; break;
        case 'V': std::cout << "...-"; break;
        case 'W': std::cout << ".--"; break;
        case 'X': std::cout << "-..-"; break;
        case 'Y': std::cout << "-.--"; break;
        case 'Z': std::cout << "--.."; break;
        case '0': std::cout << "-----"; break;
        case '1': std::cout << ".----"; break;
        case '2': std::cout << "..---"; break;
        case '3': std::cout << "...--"; break;
        case '4': std::cout << "....-"; break;
        case '5': std::cout << "....."; break;
        case '6': std::cout << "-...."; break;
        case '7': std::cout << "--..."; break;
        case '8': std::cout << "---.."; break;
        case '9': std::cout << "----."; break;
        case ' ': std::cout << " "; break;
        default: std::cout << "?"; break;
        }
        cout << "";
    }
}
const char symbols[] =
"ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";

const char* morse[] = {
    ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..",
    ".---", "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.",
    "...", "-", "..-", "...-", ".--", "-..-", "-.--", "--..",
    "-----", ".----", "..---", "...--", "....-",
    ".....", "-....", "--...", "---..", "----."
};

void MorseToChar(const char* text) {
    for (int i = 0; text[i]; i++) {
        char c = text[i];

        if (c >= 'a' && c <= 'z')c -= 32;

        if (c == ' ') {
            cout << " ";
            continue;
        }

        bool found = false;
        for (int j = 0; j < 36; j++) {
            if (symbols[j] == c) {
                cout << morse[i];
                found = true;
                break;
            }
        }
        if (!found) cout << "?";
    }
}
int main(void)
{
    setlocale(LC_ALL, "rus");
    int choise;
    cout << "Введите 1-ввод вручную, 2-ввод из файла" << endl;
    cin >> choise;

    char* arr = nullptr;

    if (choise == 1) {
        int a;
        cout << "Введите максимальную длину строки: " << endl;
        cin >> a;
        cin.ignore();
        cout << "Введите строку: " << endl;
        arr = new char[a + 1];
        cin.getline(arr, a + 1);
    }
    else if (choise == 2) {
        char filename[128];
        cout << "Введите имя фала: " << endl;
        cin.ignore();
        cin.getline(filename, 128);

        ifstream file(filename);
        if (!file) {
            cout << "Файл не найден!";
            return 1;
        }
        file.seekg(0, ios::end);
        int len = file.tellg();
        file.seekg(0, ios::beg);

        arr = new char[len + 1];

        file.read(arr, len + 1);
        arr[len] = '\0';
    }
    int choiseTwo;
    cout << "Введите 1-перевод из строки в морзе, 2-перевод из мoрзе в строку" << endl;
    cin >> choiseTwo;

    while (true) {
        if (choiseTwo && (choiseTwo == 1 || choise == 2)) {
            break;
        }

    }
    if (choiseTwo == 1) {
        Morse(arr);
        delete[] arr;
    }
    else if (choiceTwo == 2) {
        MorseToChar(arr);
        delete[] arr;
    }
    else {
        cout << "Неверный выбор!" << endl;
        delete[] arr;
        return 1;
    }
    return 0;
}