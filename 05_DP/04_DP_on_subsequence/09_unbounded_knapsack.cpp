#include<iostream>
#include<vector>
using namespace std;

int unbounded_knapsack(vector<int> val, vector<int> wt, int capacity) {
  int n = val.size();

  vector<int> dp(capacity + 1, 0);

  for(int i=0; i<n; i++) {
    for(int j = wt[i]; j <= capacity; j++) {
      int notTake = dp[j];

      int take = val[i] + dp[j-wt[i]];

      dp[j] = max(take, notTake);
    }
  }
  return dp[capacity];
}

int main() {
  vector<int> val = {1, 1};

  vector<int> wt = {2, 1};

  int capacity = 3;

  cout << unbounded_knapsack(val, wt, capacity);
}