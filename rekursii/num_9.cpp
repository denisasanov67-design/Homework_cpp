#include <iostream>

using namespace std;

const int ROWS = 4;
const int COLS = 5;

bool visited[ROWS][COLS];


bool dfs(char maze[ROWS][COLS], int r, int c) {

    if (r < 0 || r >= ROWS || c < 0 || c >= COLS) return false;


    if (maze[r][c] == '#' || visited[r][c])
        return false;


    if (maze[r][c] == 'X')
        return true;

    visited[r][c] = true;


    return dfs(maze, r + 1, c) || dfs(maze, r - 1, c) || dfs(maze, r, c + 1) || dfs(maze, r, c - 1);
}

bool solve(char maze[ROWS][COLS]) {

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (maze[i][j] == 'S') {
                return dfs(maze, i, j);
            }
        }
    }
    return false;
}

int main() {
    char maze[ROWS][COLS] = {
        {'S','-','-','-','-'},
        {'#','#','-','-','-'},
        {'-','-','-','#','#'},
        {'-','-','-','-','X'}
    };

    cout << (solve(maze) ? "True" : "False") << endl;
    return 0;
}
