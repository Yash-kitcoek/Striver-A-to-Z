#include<iostream>
#include<vector>
using namespace std;

int profit(vector<int> &prices) {
  int n = prices.size();
  int mini = prices[0];

  vector<int>dp(n, 0);

  for(int i=1; i<n; i++) {
    mini = min(mini, prices[i]);

    int cost = prices[i] - mini;

    dp[i] = max(dp[i-1], cost);
  }
  return dp[n-1];
}

int main() {

  vector<int> prices = {7,1,5,3,6,4};

  cout << profit(prices);

  return 0;
}