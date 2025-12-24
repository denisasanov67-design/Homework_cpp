#include <iostream>
#include <cmath>
using namespace std;
int main(void) {
	double rad;
	cout << "Enter radians (rad): ";
	cin >> rad;
	double tdeg = rad * 180.0 / 3.14;  // Переводим радианы в градусы
	int deg = int(tdeg);  // Извлекаем целую часть градусов
	double fdeg = abs(tdeg - deg);
	double tmin = fdeg * 60;   // Вычисляем минуты из дробной части градусов
	int min = int(tmin);
	double fmin = tmin - min;  // Вычисляем секунды из дробной части минут
	double sec = fmin * 60;
	cout << "The value in graduce, minute and second: " << deg << "/" << min << "/" << sec << endl;
	return 0;
}