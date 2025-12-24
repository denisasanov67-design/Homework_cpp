#include <iostream>
using namespace std; 
int main(void) {
	int h, m, s;
	cout << "Enter the time(hh mm ss): ";
	cin >> h >> m >> s;
	m += s + 30 / 60;
	h += m / 60;
	cout << h << "h" << m << "m" << endl;
	int hh = h + m + 30 / 60;
	cout << hh << "h" << endl;
	return 0;
}