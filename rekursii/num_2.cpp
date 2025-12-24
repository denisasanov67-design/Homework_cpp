#include <iostream>
using namespace std;

bool Palindrome(char s[], int left, int right) {
	if (left >= right)return true;
	if (s[left] != s[right])return false;

	return Palindrome(s, left + 1, right - 1);
}
int main()
{
	int n;
	cin >> n;
	cin.ignore();
	char* arr = new char[n + 1];
	cin.getline(arr, n + 1);

	if (Palindrome(arr, 0, n - 1))
		cout << "YES";
	else {
		cout << "NO";
	}
	delete[] arr;
	return 0;
}
