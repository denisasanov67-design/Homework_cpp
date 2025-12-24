#include <iostream>
using namespace std;

bool equal(int N, int S) {
	if (N == 0)return S == 0;

	return equal(N / 10, S - (N % 10));
}
int main()
{
	int n, s;
	cin >> n >> s;
	if (equal(n, s)) cout << "true";
	else {
		cout << "false";
	}
	return 0;
}
