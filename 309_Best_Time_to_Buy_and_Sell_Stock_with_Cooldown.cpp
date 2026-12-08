#include<vector>
using namespace std;
class Solution {
public:
    int maxProfit(vector<int>& prices) {
          int n = prices.size();

        if (n <= 1)
            return 0;

        int hold = -prices[0];
        int sold = 0;
        int cooldown = 0;

        for (int i = 1; i < n; i++) {
            int prevSold = sold;

            sold = hold + prices[i];

            hold = max(hold, cooldown - prices[i]);

            cooldown = max(cooldown, prevSold);
        }

        return max(sold, cooldown);
    }
};