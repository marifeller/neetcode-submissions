class Solution {
public:
    int findMin(vector<int> &nums) {
        if (nums.size() == 1 || nums[0] < nums[nums.size() - 1]) {
            return nums[0];
        }
        
        int midpoint = (nums.size() / 2) - 1;

        if (nums[midpoint] > nums[midpoint + 1]) {
            return nums[midpoint + 1];
        }

        vector<int> numsSub;

            if (nums[0] > nums[midpoint]) {
                for (int i = 0; i < midpoint + 1; i++) {
                    numsSub.push_back(nums[i]);
                }
            } else {
                for (int i = midpoint + 1; i < nums.size(); i++) {
                    numsSub.push_back(nums[i]);
                }
            }

        return findMin(numsSub);
    }   
};