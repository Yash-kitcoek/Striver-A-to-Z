
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestBitonic(vector<int> &arr) {

        int n = arr.size();

        vector<int> dp1(n, 1);
        vector<int> dp2(n, 1);

        // LIS: Left to Right
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < i; j++) {
                if(arr[j] < arr[i]) {
                    dp1[i] = max(dp1[i], 1 + dp1[j]);
                }
            }
        }

        // LDS: Right to Left
        for(int i = n - 1; i >= 0; i--) {
            for(int j = n - 1; j > i; j--) {
                if(arr[j] < arr[i]) {
                    dp2[i] = max(dp2[i], 1 + dp2[j]);
                }
            }
        }

        int maxi = 0;

        for(int i = 0; i < n; i++) {
            if(dp1[i] > 1 && dp2[i] > 1) {
                maxi = max(maxi, dp1[i] + dp2[i] - 1);
            }
        }

        return maxi;
    }
};

int main() {
    Solution sol;

    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << sol.longestBitonic(arr) << endl;

    return 0;
}
