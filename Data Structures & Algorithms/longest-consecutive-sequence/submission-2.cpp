class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> numsSet;
        for (int num : nums) {
            numsSet.insert(num);
        }

        for (int num : numsSet) cout << num << '\n';

        unsigned int seqMax = 0;
        unsigned int seqCur = 0;

        for (auto i = numsSet.begin(); i != numsSet.end(); i++) {
            auto prev = i;
            prev--;

            if (i == numsSet.begin() || *i == *prev + 1) {
                seqCur++;
            }
            else {
                seqCur = 1;
            }    

            if (seqCur > seqMax) seqMax = seqCur;
        }

        return seqMax;
    }
};
