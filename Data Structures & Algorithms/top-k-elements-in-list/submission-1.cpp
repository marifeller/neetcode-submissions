class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> minHeap;

        for (const int& num : nums) {
            freq[num]++;
        }

        for (const auto& p : freq) {
            minHeap.push({p.second, p.first});

            if (minHeap.size() > k) minHeap.pop();
        }

        vector<int> ans;

        while (!minHeap.empty()) {
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return ans;
    }
};

