class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int diff = 0;

        for (int i = 0; i < prices.size(); i++) {
            for (int j = 0; j < i; j++) {
                diff = max(diff, prices[i] - prices[j]);
            }
        }

        return diff;
    }
};
