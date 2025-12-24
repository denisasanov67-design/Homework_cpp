#include <iostream>
#include <cmath>
using namespace std;
int main(void) {
	int sc, fa, ppm;
	cout << "Enter start-up capital, the final amount and profit per month: ";
	cin >> sc >> fa >> ppm;
	int years,mon;
	double ppm1 = 1 + sc / 100.0;
	mon = log(fa / sc) / log(ppm1);
	years = mon / 12;
	cout << "It will take about years: " << years << endl;
	return 0;
}
