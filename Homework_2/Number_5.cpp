#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double KM_IN_MILE = 1.609344; // Вводим константу по переводу километров в мили  
    double k;

    cout << "Введите максимальное расстояние в км: ";
    cin >> k;

    cout << "miles\t\tkm" << endl;
    cout << fixed << setprecision(4); //Ограничим вывод знаком после запятой до 4 

    for (int km = 1; km <= k; km++) {
        double miles = km / KM_IN_MILE;
        cout << miles << "\t\t" << km << ".0000" << endl;
   }

    for (int miles = 1; miles <= k / KM_IN_MILE; miles++) {
        double km = miles * KM_IN_MILE;
        cout << miles << ".0000\t\t" << km << endl;
    }

    return 0;
}