#include <iostream>
using namespace std;

int M, N;
int a[30][30];
bool used[30][30];

int dfs(int x, int y) {
	if (x < 0 || x >= M || y < 0 || y >= N)return 0;
	if (used[x][y] || a[x][y] == 0)return 0;

	used[x][y] = true;
	int cnt = 1;
	
	cnt += dfs(x + 1, y);
	cnt += dfs(x - 1, y);
	cnt += dfs(x, y+1);
	cnt += dfs(x, y-1);

	return cnt;
}

int main()
{
	cin >> M >> N;
	for (int i=0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			cin >> a[i][j];
			used[i][j] = false;
		}
	}

	int res = 0;

	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			if (a[i][j] == 1 && !used[i][j]) {
				int size = dfs(i, j);
				if (size > res)res = size;
			}
		}
	}
	cout << res;
	return 0;
}

