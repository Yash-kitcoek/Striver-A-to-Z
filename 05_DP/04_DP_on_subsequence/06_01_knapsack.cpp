
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int knapsack(int W, vector<int> &val, vector<int> &wt) {

    int n = val.size();

    if(n == 0 || W == 0) return 0;

    vector<vector<int>> dp(n, vector<int>(W + 1, 0));

    
    for(int w = wt[0]; w <= W; w++) {
        dp[0][w] = val[0];
    }

    
    for(int i = 1; i < n; i++) {

        for(int w = 0; w <= W; w++) {

            int notTake = dp[i-1][w];

            int take = 0;

            if(wt[i] <= w) {
                take = val[i] + dp[i-1][w-wt[i]];
            }

            dp[i][w] = max(take, notTake);
        }
    }

    return dp[n-1][W];
}

int main() {

    int W = 4;

    vector<int> val = {1, 2, 3};
    vector<int> wt = {4, 5, 1};

    cout << knapsack(W, val, wt);

    return 0;
}

