#include<iostream>
#include<vector>
using namespace std;

int subSets_with_sum(vector<int> &arr, int target) {
  int n = arr.size();

  const int MOD = 1e9 + 7;

  vector<int> dp(target + 1, 0);

  dp[0] = 1;

  for(int i=0; i < n; i++) {
    for(int j = target; j >= arr[i]; j--) {
      dp[j] = (dp[j] + dp[j-arr[i]]) % MOD;
    }
  }
  return dp[target];
}


int main() {

  vector<int> arr = {5, 2, 3, 10, 6, 8};
  int target = 10;

  cout << subSets_with_sum(arr, target);
}