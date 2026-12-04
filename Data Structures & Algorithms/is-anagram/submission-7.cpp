class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;

        unordered_map<char, int> sFreq;
        unordered_map<char, int> tFreq;

        for (const char& c : s) {
            sFreq[c]++;
        }

        for (const char& c : t) {
            tFreq[c]++;
        }

        return sFreq == tFreq;
    }
};
