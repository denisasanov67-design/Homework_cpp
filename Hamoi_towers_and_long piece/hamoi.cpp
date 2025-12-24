#include <iostream>
using namespace std;

void hanoi(int n, char from, char to, char c) {
	if (n == 1) {
		cout << "Переместить кольцо 1 со стрежня " << from << " на " << to << ": " << from << "-->" << to << endl;
		cout <<endl;
		return;
	}

	hanoi(n - 1, from, to, c);

	cout<< "Переместить кольцо " << n << " со стержня " << from << " на " << to <<": " << from << "-->" << to << endl;
	cout << endl;

	hanoi(n - 1, c,to , from);
}

int main()
{
	setlocale(LC_ALL, "rus");

	int n;
	cout << "Введите количество колец: ";
	cin >> n;

	hanoi(n, 'A', 'B', 'C');

	return 0;
}

