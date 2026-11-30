class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> count;
        int length = 0;

        for (const char& c : s) {
            count[c]++;
        }

        for (const auto& p : count) {
            if (p.second % 2 == 1 && length % 2 == 0) length++;
            if (p.second > 1) {
                length += (p.second / 2) * 2;
            }
        }

        return length;
    }
};