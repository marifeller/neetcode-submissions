class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0;
        int r = 1;
        int profit = 0;

        while (r < prices.size()) {
            int diff = prices[r] - prices[l];

            if (diff > 0) {
                if (diff > profit) {
                    profit = diff;
                }
            }
            else {
                l = r;
            }
            r++;
        }

        return profit;
    }
};
