class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l, r = 0;
        int substrLen = 0;
        unordered_set<char> charSet;

        while (r < s.size()) {
            while (!charSet.insert(s[r]).second && l < r) {
                charSet.erase(s[l]);

                l++;
            }

            substrLen = max(r - l + 1, substrLen);
            
            r++;
        }

        return substrLen;
    }
};
