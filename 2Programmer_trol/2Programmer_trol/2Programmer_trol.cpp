#include <iostream>
#include<locale.h>
using namespace std;

int main()
{
	setlocale(LC_ALL, "rus");
	const int n;
	cout << "Исходная доска:" << endl;

	int board[n][n];
	for (int i = 0; i < n; i++)
		for (int j = 0; j < n; j++)
			board[i][j] = rand() % 2;

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << board[i][j] << " ";
		}
		cout << endl;
	}

	cout << endl;

	int troll_i, troll_j;
	cout << "Введите координаты клетки (строка столбец от 0 до " << n - 1 << "): ";
	cin >> troll_i >> troll_j;

	int trool_cell = troll_i * n + troll_j;

	cout << "Троль указал на клетку: " << trool_cell << endl;
	cout << endl;

	int Xor = 0;

	for (int i = 0; i < n; i++)
	{
		for(int j = 0; j<n;j++)
		{
			if (board[i][j] == 1)
			{
				int num = i * n + j;
				Xor = Xor ^ num;
			}
		}
	}
	int target_cell = troll_i * n + troll_j;
	int flip_cell = Xor ^ target_cell;
	int flip_i = flip_cell / n;
	int flip_j = flip_cell % n;
	cout << "Первый программист перевернул монету на клетке: " <<flip_i*n+flip_j<< endl;

	board[flip_i][flip_j] = 1 - board[flip_i][flip_j];
	cout << "Доска после переворота: " << endl;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cout << board[i][j] << " ";
		}
		cout << endl;
	}

	int new_Xor = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (board[i][j] == 1)
			{
				int num = i * n + j;
				new_Xor = new_Xor ^ num;
			}
		}
	}

	int guessed_i = new_Xor / n;
	int guessed_j = new_Xor % n;
	int guessed_cell = guessed_i * n + guessed_j;

	cout << endl << "Второй программист определил клетку: " << guessed_cell << endl;

	if (guessed_cell == trool_cell)
	{
		cout << "Программист правильно угадал клетку!" << endl;
	}
	else
	{
		cout << "Программист не угадал клетку!" << endl;
	}
	return 0;
}

