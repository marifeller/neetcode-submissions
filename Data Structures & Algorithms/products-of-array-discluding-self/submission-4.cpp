class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size(), 1);
        vector<int> suffix(nums.size(), 1);

        for (int i = 1; i < prefix.size(); i++) {
            int preProduct = prefix[i - 1];
            preProduct *= nums[i - 1];
            prefix[i] = preProduct;
        }

        for (int i = prefix.size() - 2; i >= 0; i--) {
            int sufProduct = suffix[i + 1];
            sufProduct *= nums[i + 1];
            suffix[i] = sufProduct;
        }

        vector<int> out;

        for (int i = 0; i < nums.size(); i++) {
            out.push_back(prefix[i] * suffix[i]);
        }

        return out;
    }
};
