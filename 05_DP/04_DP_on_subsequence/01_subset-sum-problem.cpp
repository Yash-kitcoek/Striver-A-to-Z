#include<iostream>
#include<vector>
using namespace std;

bool isSubset(vector<int> & arr, int sum) {
  int n = arr.size();

  vector<vector<bool>> dp(n, vector<bool>(sum + 1, false));

  for(int i = 0; i < n; i++) {
    dp[i][0] = true;
  }

  if(arr[0] <= sum) {
      dp[0][arr[0]] = true;
  }

  for(int i=1; i<n; i++) {
    for(int target = 1; target <= sum; target++) {
      bool notTake = dp[i-1][target];

      bool Take = false;
      if(arr[i] <= target) {
        Take = dp[i-1][target - arr[i]];
      }

      dp[i][target] = Take || notTake;
    }
  }
  return dp[n-1][sum];
  
}

int main() {

  vector<int> arr = {3, 34, 4, 12, 5, 2};
  int sum = 9;

  cout << isSubset(arr, sum);

  return 0;
}