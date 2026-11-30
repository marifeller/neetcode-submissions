class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> triplets;

        for (unsigned int i = 0; i < nums.size() - 2; i++) {
            for (unsigned int j = i + 1; j < nums.size() - 1; j++) {
                for (unsigned int k = j + 1; k < nums.size(); k++) {
                    if (nums[i] + nums[j] + nums[k] == 0) {
                        vector<int> triplet = {nums[i], nums[j], nums[k]};
                        sort(triplet.begin(), triplet.end());

                        bool isDuplicate = false;
                        for (const auto &dup : triplets) {
                            if (dup == triplet) isDuplicate = true;
                        }

                        if (!isDuplicate) triplets.push_back(triplet);
                    }
                }
            }
        }

        return triplets;
    }
};
