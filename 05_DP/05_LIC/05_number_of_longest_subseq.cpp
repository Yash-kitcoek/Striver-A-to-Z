#include<iostream>
#include<vector>
using namespace std;

int longest_incresing_subSeq(vector<int> &nums) {
  int n = nums.size();

  vector<int> dp(n, 1);
  vector<int> count(n, 1);

  int maxi = 1;

  for(int i=0; i<n; i++) {
    for(int j=0; j<i; j++) {
      if(nums[j] < nums[i]) {
        if(dp[j] + 1 > dp[i]) {
          dp[i] = dp[j] + 1;
          count[i] = count[j];
        }else if(dp[j] + 1 == dp[i]) {
          count[i] += count[j];
        }
      }
    }

    maxi = max(maxi, dp[i]);
  }

  int total = 0;
  
  for(int i=0; i<n; i++) {
    if(dp[i] == maxi) {
      total += count[i];
    }
  }

  return total;

}


int main() {

  vector<int> nums = {1,3,5,4,7};

  cout << longest_incresing_subSeq(nums);

  return 0;
}