class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> freq;

        for (const string& s : strs) {
            string sorted = s;
            sort(sorted.begin(), sorted.end());

            freq[sorted].push_back(s);
        }

        vector<vector<string>> ans;

        for (const auto& e : freq) {
            ans.push_back(e.second);
        }

        return ans;
    }
};
