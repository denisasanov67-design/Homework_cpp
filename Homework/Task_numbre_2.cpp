#include <iostream>
#include <cmath>
using namespace std;
int main(void) {
	double rad;
	cout << "Enter radians (rad): ";
	cin >> rad;
	double grad = rad * 180.0 / 3.14;
	cout << "The value in graduce: " << grad << endl;
	return 0;
}