class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> groups;
        unordered_map<string, vector<int>> idxMap;

        for (int i = 0; i < strs.size(); i++) {
            vector<char> freq(26, 0);
            string sorted;

            for (const unsigned char& c : strs[i]) {
                freq[static_cast<int>(c - 'a')]++;
            }

            for (int j = 0; j < freq.size(); j++) {
                if (freq[j] != 0) {
                    sorted.append(freq[j], static_cast<unsigned char>(j + 'a'));
                }
            }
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
