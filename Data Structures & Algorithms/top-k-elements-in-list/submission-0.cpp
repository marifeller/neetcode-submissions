class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequencies;
        vector<int> out;

        for (int &num : nums) {
            frequencies[num]++;
        }

        for (int i = 0; i < k; i++) {
            int freq = 0;
            int num;

            for (const auto &p : frequencies) {
                if (p.second > freq) {
                    num = p.first;
                    freq = p.second;
                }
            }

            frequencies.erase(num);

            out.push_back(num);
        }

        return out;
    }
};
