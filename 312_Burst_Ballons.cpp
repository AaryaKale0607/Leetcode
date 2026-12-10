#include<vector>
using namespace std; 
class Solution {
public:
    int maxCoins(vector<int>& nums) {
         int n = nums.size();

        // Add virtual balloons with value 1
        vector<int> arr(n + 2, 1);

        for (int i = 0; i < n; i++) {
            arr[i + 1] = nums[i];
        }

        vector<vector<int>> dp(
            n + 2, vector<int>(n + 2, 0)
        );

        // gap represents the distance between boundaries
        for (int gap = 2; gap < n + 2; gap++) {

            for (int i = 0; i + gap < n + 2; i++) {

                int j = i + gap;

                for (int k = i + 1; k < j; k++) {

                    int coins = dp[i][k]
                              + dp[k][j]
                              + arr[i] * arr[k] * arr[j];

                    dp[i][j] = max(dp[i][j], coins);
                }
            }
        }

        return dp[0][n + 1];
    }
};