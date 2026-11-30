class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> numsProducts;

        for (unsigned int i = 0; i < nums.size(); i++) {
            numsProducts.push_back(1);

            for (unsigned int j = 0; j < nums.size(); j++) {
                if (i == j) {
                    continue;
                }

                numsProducts[i] *= nums[j];
            }
        }

        return numsProducts;
    }
};
