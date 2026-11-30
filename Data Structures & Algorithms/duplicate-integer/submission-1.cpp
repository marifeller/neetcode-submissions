class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> numSet;

        for (int &num : nums) {
            if (numSet.contains(num)) {
                return true;
            }
            
            numSet.insert(num);
        }

        return false;
    }
};