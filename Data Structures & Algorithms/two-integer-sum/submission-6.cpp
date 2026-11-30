class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // value-index pair
        unordered_map<int, int> seen;
        seen.insert({nums[0], 0});

        for (int j = 1; j < nums.size(); j++) {
            int ival = target - nums[j];

            if (seen.contains(ival)) {
                return {seen[ival], j};
            }

            seen.insert({nums[j], j});
        }
    }
};
