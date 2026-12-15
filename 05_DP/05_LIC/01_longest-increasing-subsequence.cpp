#include<iostream>
#include<vector>
using namespace std;

int longest_increse_subsequence(vector<int> &nums) {
  int n = nums.size();

  int maxi = 1;

  vector<int> dp(n, 1);

  for(int i=0; i<n; i++) {
    for(int j=0; j<i; j++) {
      if(nums[j] < nums[i]) {
        dp[i] = max(dp[i], 1 + dp[j]);
      }
    }
    maxi = max(maxi, dp[i]);
  }
  return maxi;
}

int main() {

  vector<int> nums = {10,9,2,5,3,7,101,18};

  cout << longest_increse_subsequence(nums);


  return 0;
}