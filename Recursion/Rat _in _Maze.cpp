#include <iostream>
#include <vector>
using namespace std;

void solve(vector<vector<int>>& maze, int i, int j,
           vector<vector<int>>& visited, string path) {

    int n = maze.size();

    if (i == n - 1 && j == n - 1) {
        cout << path << endl;
        return;
    }

    visited[i][j] = 1;

    int dx[] = {1, 0, 0, -1};
    int dy[] = {0, -1, 1, 0};

    char direction[] = {'D', 'L', 'R', 'U'};

    for (int k = 0; k < 4; k++) {
        int x = i + dx[k];
        int y = j + dy[k];

        if (x >= 0 && y >= 0 && x < n && y < n &&
            maze[x][y] == 1 && !visited[x][y]) {

            solve(maze, x, y, visited,
                  path + direction[k]);
        }
    }

    visited[i][j] = 0;
}

int main() {
    int n;
    cin >> n;

    vector<vector<int>> maze(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> maze[i][j];
        }
    }

    vector<vector<int>> visited(n, vector<int>(n, 0));

    if (maze[0][0] == 1)
        solve(maze, 0, 0, visited, "");

    return 0;
}