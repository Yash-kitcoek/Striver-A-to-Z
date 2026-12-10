#include<iostream>
#include<vector>
#include<unordered_set>
#include<unordered_map>
using namespace std;

bool frog_jumps(vector<int> stones) {
  int n = stones.size();

  if(n == 1) return true;

  unordered_map<int, int> pos;

  for(int i=0; i<n; i++) {
    pos[stones[i]] = i;
  }

  vector<unordered_set<int>>  dp(n);

  dp[0].insert(0);

  for(int i=0; i<n; i++) {
    for(int k : dp[i]) {
      for(int jump = k-1; jump <= k+1; jump++) {
        if(jump <= 0) continue;

        int nextStone = stones[i] + jump;

        if(pos.find(nextStone) != pos.end()) {
          int nextIndex = pos[nextStone];

          dp[nextIndex].insert(jump);

          if(nextIndex == n-1) {
            return true;
          }
        }
      }
    }
  }
  return false;
};

int main() {

  vector<int> stones = {0,1,3,5,6,8,12,17};

  cout << frog_jumps(stones);

  return 0;
}