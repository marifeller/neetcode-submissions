class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;
        int m = (r - l) / 2 + l;

        while (l <= r) {
            if (target == nums[m]) {
                return m;
            }

            if (target < nums[m]) {
                r = m - 1;
            }

            if (target > nums[m]) {
                l = m + 1;
            }

            m = (r - l) / 2 + l;
        }

        return -1;
    }
};
