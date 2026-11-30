class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;

        for (const int &num : nums) {
            freq[num]++;
        }

        for (const auto &e : freq) {
            if (e.second > nums.size() / 2) {
                return e.first;
            }
        }
    }
};