
#include <iostream>
#include <vector>
using namespace std;

void dfs(int i, int j, vector<vector<char>>& grid) {

    int n = grid.size();
    int m = grid[0].size();

    // Mark current land as visited
    grid[i][j] = 'W';

    // 8 directions
    int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
    int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

    for (int k = 0; k < 8; k++) {

        int ni = i + dx[k];
        int nj = j + dy[k];

        // Check boundary and land
        if (ni >= 0 && ni < n &&
            nj >= 0 && nj < m &&
            grid[ni][nj] == 'L') {

            dfs(ni, nj, grid);
        }
    }
}

int countIslands(vector<vector<char>>& grid) {

    int n = grid.size();
    int m = grid[0].size();

    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {

            if (grid[i][j] == 'L') {

                count++;

                dfs(i, j, grid);
            }
        }
    }

    return count;
}

int main() {

    int n, m;

    cout << "Enter rows and columns: ";
    cin >> n >> m;

    vector<vector<char>> grid(n, vector<char>(m));

    cout << "Enter matrix (L = Land, W = Water):" << endl;

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
        
    }

    int result = countIslands(grid);

    cout << "Total Islands: " << result << endl;

    return 0;
}
