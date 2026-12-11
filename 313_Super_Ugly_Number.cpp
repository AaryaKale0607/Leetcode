#include<vector>
#include<climits>
using namespace std;
class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
         int k = primes.size();

        vector<long long> dp(n);
        vector<int> idx(k, 0);

        dp[0] = 1;

        for (int i = 1; i < n; i++) {
            long long next = LLONG_MAX;

            // Find the smallest candidate
            for (int j = 0; j < k; j++) {
                next = min(next,
                    (long long)primes[j] * dp[idx[j]]);
            }

            dp[i] = next;

            // Update all matching pointers
            for (int j = 0; j < k; j++) {
                if ((long long)primes[j] * dp[idx[j]] == next) {
                    idx[j]++;
                }
            }
        }

        return (int)dp[n - 1]; 
    }
};