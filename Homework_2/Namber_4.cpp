#include <iostream>
#include <cmath>
using namespace std;
int main(void) {
	int k, p, r;
	cout << "Enter the loan amount, interest, and profit (k p r)" << endl;
	cin >> k >> p >> r;
	int years = 0;
	double savings = 0;
	double debt = k;
	while (savings < debt && years < 100) { 
		years++;
		debt = debt * (1+p / 100);
		savings += r;
	}
	if (savings >= debt)
		cout << "Yers: " << years << endl;
	else {
		cout << "will not be able to repay the loan" << endl;
	}
	return 0;
}