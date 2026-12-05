class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        if (nums.size() == 1) return 1;

        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());

        int seq = 1;
        int tmp = 1;

        for (int i = 1; i < sorted.size(); i++) {
            if (sorted[i - 1] == sorted[i]) continue;

            if (sorted[i - 1] == sorted[i] - 1) {
                tmp++;
                seq = max(seq, tmp);
                continue;
            }
            
            tmp = 1;
        }

        return seq;
    }
};
