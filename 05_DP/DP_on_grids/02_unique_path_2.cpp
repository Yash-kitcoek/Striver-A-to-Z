#include<iostream>
#include<vector>
using namespace std;

int unique_path2(vector<vector<int>> &obstacleGrid) {

  int n = obstacleGrid.size();
  int m = obstacleGrid[0].size();

  vector<vector<int>> dp(m, vector<int>(n, 0));

  dp[0][0] = 1;

  for(int i=0; i<m; i++) {
    for(int j = 0; j < n; j++) {

      if(obstacleGrid[i][j] == 1) {
        dp[i][j] = 0;

      }else if(i == 0 && j == 0) {
          continue;
      }else {

        // up
        int up = 0;

        if(i > 0) {
          up = dp[i-1][j];
        }

        // left
        int left = 0;
        if(j > 0) {
          left = dp[i][j-1];
        }

        dp[i][j] = up + left;
      }
    }
  }
  return dp[m-1][n-1];
}

int main() {

  vector<vector<int>> obstacleGrid = {{0,0,0},
                                      {0,0,0},
                                      {0,1,0}};


  cout << unique_path2(obstacleGrid);                                    
}