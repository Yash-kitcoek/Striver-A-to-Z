#include<iostream>
#include<vector>
using namespace std;

int targetSumWays(vector<int> &nums, int target) {
  int n = nums.size();

  int totalSum = 0;

  for(int i=0; i<n; i++) {
    totalSum += nums[i];
  }

  if(abs(target) > totalSum) {
    return 0;
  }

  if((totalSum + target) % 2 != 0) {
    return 0;
  }

  int sum = (target + totalSum)/2;

  vector<int> dp(sum + 1, 0);

  dp[0] = 1;

  for(int i=0; i<n; i++) {
    for(int j=sum; j>=nums[i]; j--) {
      dp[j] = dp[j] + dp[j-nums[i]];
    }
  }
  return dp[sum];
  
}

int main() {
  vector<int> nums = {1,1,1,1,1};

  int target = 3;

  cout << targetSumWays(nums, target);
}