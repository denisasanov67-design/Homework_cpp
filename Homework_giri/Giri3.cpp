#include <iostream>
#include <clocale>
#include <cmath>
#include <fstream>

using namespace std;
int main() {
	setlocale(LC_ALL, "Russian");
	int giri[] = {100,50,20,10,5,2,1};
	const int size = sizeof(giri) / sizeof(giri[0]);


	ofstream file("vesi.txt");
	for (int m = 1; m <= 100; m++) 
	{
		int tempL[size] = { 0 };
		int tempR[size] = { 0 };
		int count = 0;
		int k = m;

		for (int i = 0; i < size; i++) 
		{
			if (k == 0) break;

			if (k == giri[i]) 
			{
				tempR[i] = 1;
				k -= giri[i];
				count++;
			}
			else if (abs(k - giri[i]) < abs(k)) 
			{
				tempR[i] = 1;
				k -= giri[i];
				count++;
			}
			else if (abs(k + giri[i]) < abs(k)) 
			{
				tempL[i] = 1;
				k += giri[i];
				count++;
			}
		}

		file << m << "г: " << m;
		for (int i = 0; i < size; i++) 
		{
			if (tempL[i] == 1) 
			{
				file << "+" << giri[i];
			}
		}
		file << "=";
		bool first = true;
		for (int i = 0; i < size; i++) 
		{
			if (tempR[i] == 1) 
			{
				if (!first) file << "+";
				file << giri[i];
				first = false;
			}
		}
		file <<"; Количество гирь: "<<count<< endl;
	}
	file.close();

	return 0;
}

