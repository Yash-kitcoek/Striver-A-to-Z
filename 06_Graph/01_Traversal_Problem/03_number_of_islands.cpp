
#include<iostream>
#include<vector>
using namespace std;

void dfs(int row, int col, vector<vector<char>>& grid) {

    int n = grid.size();
    int m = grid[0].size();

    grid[row][col] = '0';

    int delrow[] = {-1, 1, 0, 0};
    int delcol[] = {0, 0, -1, 1};

    for(int i = 0; i < 4; i++) {

        int nrow = row + delrow[i];
        int ncol = col + delcol[i];

        if(nrow >= 0 && nrow < n &&
           ncol >= 0 && ncol < m &&
           grid[nrow][ncol] == '1') {

            dfs(nrow, ncol, grid);
        }
    }
}

int numOfIsland(vector<vector<char>>& grid) {

    int n = grid.size();
    int m = grid[0].size();

    int islands = 0;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {

            if(grid[i][j] == '1') {

                islands++;

                dfs(i, j, grid);
            }
        }
    }

    return islands;
}

int main() {

    vector<vector<char>> grid = {
        {'1', '1', '1', '1', '0'},
        {'1', '1', '0', '1', '0'},
        {'1', '1', '0', '0', '0'},
        {'0', '0', '0', '0', '0'}
    };

    cout << "Number of Islands: " << numOfIsland(grid) << endl;

    return 0;
}
