class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> idxMap;

        for (int i = 0; i < nums.size(); i++) {
            int diff = target - nums[i];

            if (idxMap.contains(diff)) return {idxMap[diff], i};

            idxMap[nums[i]] = i;
        }

        return {};
    }
};
