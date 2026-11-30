class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Build frequency map
        unordered_map<int, int> numCount;
        for (int &num : nums) {
            if (!numCount.contains(num)) {
                numCount.insert({num, 1});
            }
            else {
                numCount[num]++;
            }
        }

        // Find pair
        for (int i = 0; i < nums.size(); i++) {
            int jval = target - nums[i];
            if (numCount.contains(jval)) {
                for (int j = i + 1; j < nums.size(); j++) {
                    if (nums[j] == jval) return {i, j};
                }
            }
        }
    }
};
