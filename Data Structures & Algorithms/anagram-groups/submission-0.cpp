class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagrams;

        for (string &str : strs) {
            int count[26] = {0};

            for (char &chr : str) {
                count[chr - 'a']++;
            }

            string strSorted;

            for (int i = 0; i < 26; i++) {
                for (int j = 0; j < count[i]; j++) {
                    strSorted.push_back((char)('a' + i));
                }
            }

            anagrams[strSorted].push_back(str);
        }

        vector<vector<string>> groups;

        for (const auto &anagram : anagrams) {
            groups.push_back(anagram.second);
        }

        return groups;
    }
};
