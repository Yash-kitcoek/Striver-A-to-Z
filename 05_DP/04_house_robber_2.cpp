#include<iostream>
#include<vector>
using namespace std;

int robLinear(vector<int> nums, int start, int end) {
  int prev2 = 0;
  int prev1 = 1;

  for(int i=start; i <= end; i++) {
    
    int rob = nums[i] + prev2;
    int skip = prev1;

    int curr = max(rob, skip);

    prev2 = prev1;
    prev1 = curr;
  }
  return prev1;
};

int rob(vector<int> nums) {
  int n = nums.size();

  if(n == 1) return nums[0];

  int case1 = robLinear(nums, 0, n-2);// last 
  int case2 = robLinear(nums, 1, n-1); // first

  return max(case1, case2);
}

int main() {
  vector<int> nums = {1,2,3,1};

  cout << rob(nums);

  return 0;
};