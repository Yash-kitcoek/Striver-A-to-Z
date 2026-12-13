#include<iostream>
#include<vector>
using namespace std;

int last_stone_subset(vector<int> &stones) {
  int n = stones.size();

  int totalSum = 0;

  for(int i=0; i<n; i++) {
    totalSum += stones[i];
  }
  
  int target = totalSum / 2;

  vector<bool> dp(target + 1, false);
  dp[0] = true;

  for(int i=0; i<n; i++) {
    for(int j=target; j >= stones[i]; j--) {
      dp[j] = dp[j] || dp[j - stones[i]];
    }
  }

  for(int j=target; j >= 0; j--) {
    if(dp[j]) {
      return totalSum - 2 * j;
    }
  }
  return 0;
}

int main() {

  vector<int> stones = {31,26,33,21,40};

  cout << last_stone_subset(stones);
}