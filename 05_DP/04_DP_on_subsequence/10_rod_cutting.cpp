#include<iostream>
#include<vector>
using namespace std;

int rod_cutting(vector<int> &price) {
  int n = price.size();

  vector<int> dp(n+1, 0);

  for(int i = 1; i < n; i++) {
    for(int j = i; j <= n; j++) {
      
      int notTake = dp[j];

      int take = price[i-1] + dp[j-i];

      dp[j] = max(notTake, take);
    }
  }

  return dp[n];

}


int main() {

  vector<int> price = {1, 5, 8, 9, 10, 17, 17, 20};

  cout << rod_cutting(price);

  return 0;
}