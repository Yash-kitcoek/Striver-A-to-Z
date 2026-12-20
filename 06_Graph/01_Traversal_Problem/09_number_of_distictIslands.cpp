#include<iostream>
#include<set>
#include<vector>
using namespace std;

void dfs(int row, int col, int baseRow, int baseCol, vector<vector<char>> &grid, vector<vector<int>> &vis, vector<pair<int, int>> &shape) {
  int n = grid.size();
  int m = grid[0].size();

  vis[row][col] = 1;
  shape.push_back({row-baseRow, col-baseCol});

  int delRow[] = {-1,1,0,0};
  int delCol[] = {0,0,-1,1};

  for(int i=0; i<4; i++) {
    int nRow = row + delRow[i];
    int ncol = col + delCol[i];

    if(nRow >= 0 && nRow < n && ncol >= 0 && ncol < m && grid[nRow][ncol] == 'L' && !vis[nRow][ncol]) {
      dfs(nRow, ncol, baseRow, baseCol, grid, vis, shape);
    }

  }
}

int no_of_distict_islands(vector<vector<char>> &grid) {
  int n = grid.size();
  int m = grid[0].size();

  vector<vector<int>> vis(n, vector<int>(m,0));
  
  set<vector<pair<int, int>>> st;

  for(int i=0; i<n; i++) {
    for(int j=0; j<m; j++) {
      if(grid[i][j] == 'L' && !vis[i][j]) {
        vector<pair<int, int>> shape;

        dfs(i,j,i,j,grid, vis, shape);

        st.insert(shape);
      }
    }
  }
  return st.size();
}

int main() {

  vector<vector<char>> grid = {{'L', 'W', 'W'},{'W', 'W', 'L'},{'L', 'W', 'W'}};

  cout << no_of_distict_islands(grid);

  return 0;
}