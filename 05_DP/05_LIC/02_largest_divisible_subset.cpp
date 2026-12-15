
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> largest_divisible_subsequence(vector<int>& nums) {

    int n = nums.size();

    if(n == 0) return {};

    sort(nums.begin(), nums.end());

    vector<int> dp(n, 1);
    vector<int> hash(n);

    int maxi = 1;
    int lastIndex = 0;

    for(int i = 0; i < n; i++) {

        hash[i] = i;

        for(int j = 0; j < i; j++) {

            if(nums[i] % nums[j] == 0 &&
               1 + dp[j] > dp[i]) {

                dp[i] = 1 + dp[j];
                hash[i] = j;
            }
        }

        if(dp[i] > maxi) {
            maxi = dp[i];
            lastIndex = i;
        }
    }

    vector<int> ans;

    while(hash[lastIndex] != lastIndex) {
        ans.push_back(nums[lastIndex]);
        lastIndex = hash[lastIndex];
    }

    ans.push_back(nums[lastIndex]);

    reverse(ans.begin(), ans.end());

    return ans;
}

int main() {

    vector<int> nums = {1, 2, 3};

    vector<int> sol = largest_divisible_subsequence(nums);

    for(int i = 0; i < sol.size(); i++) {
        cout << sol[i] << " ";
    }

    return 0;
}
