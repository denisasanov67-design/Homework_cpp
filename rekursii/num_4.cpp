#include <iostream>
using namespace std;

int divs(int N, int d = 2) {
	if (N == d)return 0;

	if (N % d == 0) return 1 + divs(N, d + 1);

	return divs(N, d + 1);
}
int main()
{
	int n;
	cin >> n;
	cout << divs(n);
	return 0;
}
