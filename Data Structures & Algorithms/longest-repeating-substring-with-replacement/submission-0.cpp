class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> charFreq;

        int l = 0, r = 0;
        int maxLen = 0;

        while (r < s.size()) {
            if (charFreq.find(s[r]) != charFreq.end()) {
                charFreq[s[r]]++;
            } else {
                charFreq.insert({s[r], 1});
            }

            bool isValidSubstr = false;

            while (!isValidSubstr && l <= r) {
                int currentWinSize = r - l + 1;
                for (const auto &elem : charFreq) {
                    if (elem.second >= currentWinSize - k) {
                        maxLen = max(maxLen, currentWinSize);
                        isValidSubstr = true;
                        break;
                    }
                }
                
                if (!isValidSubstr) {
                    charFreq[s[l]]--;
                    l++;
                }
            }

            r++;
        }

        return maxLen;
    }
};
