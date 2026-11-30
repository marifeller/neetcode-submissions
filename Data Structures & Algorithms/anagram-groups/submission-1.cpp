class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> groups;
        unordered_map<string, vector<int>> idxMap;

        for (int i = 0; i < strs.size(); i++) {
            string sorted = strs[i];
            sort(sorted.begin(), sorted.end());

            idxMap[sorted].push_back(i);
        }

        for (const auto& e : idxMap) {
            vector<string> g;
    
            for (const auto& i : e.second) {
                g.push_back(strs[i]);
            }

            groups.push_back(g);
        }

        return groups;
    }
};
