class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> sMap;
        unordered_map<char, int> tMap;

        for (int i = 0; i < s.size(); i++) {
            if (sMap.contains(s[i])) {
                sMap[s[i]]++;
            }
            else {
                sMap.insert({s[i], 1});
            }
        }

        for (int i = 0; i < t.size(); i++) {
            if (tMap.contains(t[i])) {
                tMap[t[i]]++;
            }
            else {
                tMap.insert({t[i], 1});
            }
        }

        if (sMap == tMap) {
            return true;
        }

        return false;
    }
};
