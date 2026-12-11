#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int minimum_path_sum(vector<vector<int>> &matrix) {
  
  int n = matrix.size();

  vector<vector<int>> dp(n, vector<int>(n, 0));

  for(int j=0; j<n; j++) {
    dp[0][j] = matrix[0][j];
  }

  for(int i = 1; i < n; i++) {
    for(int j = 0; j < n; j++) {

      int up = dp[i-1][j];

      int upleft = INT_MAX;
      int upright = INT_MAX;

      if(j > 0) {
        upleft = dp[i-1][j-1];
      }

      if(j < n-1) {
         upright = dp[i-1][j+1];
      }

      dp[i][j] = matrix[i][j] + min(up, min(upleft, upright));

    }
  }
  int ans = INT_MAX;

  for(int j=0; j<n; j++) {
     ans = min(ans, dp[n-1][j]);
  }
  return ans;

}

int main() {

  vector<vector<int>> matrix = {{2,1,3},{6,5,4},{7,8,9}};

  cout << minimum_path_sum(matrix);


  return 0;
}