#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int min_sum_triangle(vector<vector<int>> &triangle) {
  int n = triangle.size();

  vector<vector<int>> dp(n, vector<int>(n, 0));

  dp[0][0] = triangle[0][0];

  for(int i = 1; i < n; i++) {
    for(int j = 0; j <= i; j++) {
      
      int up = INT_MAX;
      int upleft = INT_MAX;

      if(j < i) {
        up = dp[i-1][j];
      }

      if(j > 0) {
        upleft = dp[i-1][j-1];
      }

      dp[i][j] = triangle[i][j] + min(up, upleft);

    }
  }
  int ans = INT_MAX;

  for(int j = 0; j < n; j++) {
    ans = min(ans, dp[n-1][j]);
  }
  return ans;
}

int main() {

  vector<vector<int>> triangle = {{2},{3,4},{6,5,7},{4,1,8,3}};

  cout << min_sum_triangle(triangle);


  return 0;
}