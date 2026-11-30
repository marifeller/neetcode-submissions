class Solution {
public:
    bool isAnagram(string s, string t) {
        int sChars[26] = {0};
        int tChars[26] = {0};

        for (char &sChar : s) {
            sChars[sChar - 'a']++;
        }

        for (char &tChar : t) {
            tChars[tChar - 'a']++;
        }

        if (equal(begin(sChars), end(sChars), begin(tChars))) {
            return true;
        }

        return false;
    }
};
