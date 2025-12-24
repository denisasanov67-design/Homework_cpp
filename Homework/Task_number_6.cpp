#include <iostream>
#include <cmath>
using namespace std;
int main(void) {
	double a,r;
	cout << "Enter the side of the triangle and the radius (a r): ";
	cin >> a >> r;
	double h = sqrt(3) / 2 * a;
	int rows, totalcicrcles;
	rows = h / (2 * r);
	totalcicrcles = rows * (rows + 1) / 2;
	cout << "Maximum number of laps: " << totalcicrcles << endl;
	return 0;
}