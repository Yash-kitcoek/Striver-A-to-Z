#include<iostream>
#include<vector>
using namespace std;

int count_square_sub_one(vector<vector<int>> &matrix) {
  int n = matrix.size();
  int m = matrix[0].size();

  vector<vector<int>> dp(n, vector<int>(m, 0));

  int ans = 0;

  for(int i=0; i<n; i++) {
    for(int j=0; j<m; j++) {
      if(matrix[i][j] == 1) {

        if(i == 0 || j == 0) {
          dp[i][j] = 1;
        }else {
          int up = dp[i-1][j];
          int left = dp[i][j-1];
          int diagonal = dp[i-1][j-1];

          dp[i][j] = 1 + min(up, min(left, diagonal));
        }

        ans += dp[i][j];
      }
    }
  }
  return ans;
}

int main() {

  vector<vector<int>> matrix = {{0,1,1,1},{1,1,1,1},{0,1,1,1}};

  cout << count_square_sub_one(matrix);


  return 0;
}