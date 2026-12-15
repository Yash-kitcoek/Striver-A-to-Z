#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

class Solution {
public:
    bool check(string &s1, string &s2) {
        if(s1.size() + 1 != s2.size())
            return false;

        int i = 0, j = 0;

        while(i < s1.size() && j < s2.size()) {
            if(s1[i] == s2[j]) {
                i++;
            }
            j++;
        }

        return i == s1.size();
    }

    int longestStrChain(vector<string>& words) {
        int n = words.size();

        sort(words.begin(), words.end(),
             [](string &a, string &b) {
                 return a.size() < b.size();
             });

        vector<int> dp(n, 1);
        int maxi = 1;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < i; j++) {
                if(check(words[j], words[i])) {
                    dp[i] = max(dp[i], 1 + dp[j]);
                }
            }
            maxi = max(maxi, dp[i]);
        }

        return maxi;
    }
};

int main() {
    Solution sol;

    int n;
    cin >> n;

    vector<string> words(n);

    for(int i = 0; i < n; i++) {
        cin >> words[i];
    }

    cout << sol.longestStrChain(words) << endl;

    return 0;
}