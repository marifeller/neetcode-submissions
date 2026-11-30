class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int diff = 0;
        int l = 0;
        int r = 1;

        while (r < prices.size()) {
            if (prices[l] < prices[r]) {
                diff = max(diff, prices[r] - prices[l]);
            }
            else l = r;

            r++;
        }

        return diff;
    }
};
