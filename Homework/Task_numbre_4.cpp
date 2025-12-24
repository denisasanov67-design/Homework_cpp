#include <iostream>
using namespace std;
int main(void) {
	double a, b, c;
	cout << "Enter coefficients (a b c): ";
	cin >> a >> b >> c;
	}
	double x0 = -b / (2 * a);
	double y0 = a * x0 * x0 + b * x0 + c;
	cout << "Coordinates of the vertex of the parabola:" << "" << x0 << "," << y0 << endl;
	return 0;
}
	