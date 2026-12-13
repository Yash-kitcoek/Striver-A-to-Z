#include<iostream>
#include<vector>
using namespace std;

int partitions_with_diff(vector<int> nums, int diff) {

  int n = nums.size();
  
  const int MOD = 1e9 + 7;

  int totalSum = 0;

  for(int i=0; i<n; i++) {
    totalSum += nums[i];
  }

  int target = (totalSum + diff) / 2;

  vector<int> dp(target + 1, 0);
  dp[0] = 1;

  for(int i=0; i<n; i++){
    for(int j = target; j >= nums[i]; j--){
      dp[j] = (dp[j] + dp[j - nums[i]]) % MOD;
    }
  }
  return dp[target];

  
}


int main() {

  vector<int> nums = {5, 2, 6, 4};

  int diff = 3;

  cout << partitions_with_diff(nums, diff);


  return 0;
}