#include <iostream>

typedef unsigned long long ulli;
using namespace std;
int main()

{
	setlocale(LC_ALL, "Rus");

	cout << "Преобразование float <-> int:" << endl;

	float f = 128.25;
	int intb = *((int*)&f);
	float f_rest = *((float*)&intb);
	cout << "int: " <<intb<< endl;
	cout << "float rest: " << f_rest << endl;

	cout << " " << endl;
	cout << "Преобразование double <-> long long: " << endl;

	double d = 128.25;
	ulli n = *((ulli*)&d);
	double d_rest = *((double*)&n);

	cout << hex << "long long: " << n << dec << endl;
	cout << "Double rest: " << d_rest << endl;

	cout << " " << endl;
	cout << "3. Извлечение мантиссы и экспоненты из float:" << endl;

	float f2 = 128.25;
	unsigned int a = *((unsigned int*)&f2);

	int e = ((a >> 23) & 0xFF) - 127;
	cout <<"Экспонента: " << e << endl;

	unsigned int m = a & 0x7FFFFF;
	cout << "Мантисса: "<< hex << m << dec << endl;

}

