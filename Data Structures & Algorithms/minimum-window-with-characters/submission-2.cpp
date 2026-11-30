class Solution {
public:
    string minWindow(string s, string t) {
        int l = 0, r = 0;
        int minLen = 1001;
        pair<int, int> minStrIdx;
        unordered_map<char, int> tFreq;

        for (const char &c : t) {
            if (tFreq.find(c) != tFreq.end()) {
                tFreq[c]++;
            } else {
                tFreq.insert({c, 1});
            }
        }

        while (r < s.size()) {
            if (tFreq.find(s[r]) == tFreq.end()) {
                r++;
                continue;
            }

            tFreq[s[r]]--;
            
            while (l <= r) {
                bool isValidSubstr = true;

                for (const auto &elem : tFreq) {
                    cout << l << " " << r << " " << elem.first << " " << elem.second << '\n';
                    if (elem.second > 0) {
                        isValidSubstr = false;
                        break;
                    }
                }

                if (!isValidSubstr) break;

                int winLen = r - l + 1;

                if (winLen < minLen) {
                    minLen = winLen;
                    minStrIdx = {l, r};
                }

                if (tFreq.find(s[l]) != tFreq.end()) {
                    tFreq[s[l]]++;
                }

                l++;
            }

            r++;
        }

        if (minLen > 1000) {
            cout << "a\n";
            return "";
        } else {
            cout << "b\n" << minStrIdx.first << '\n' << minStrIdx.second << '\n';
            string minStr;

            for (int i = minStrIdx.first; i <= minStrIdx.second; i++) {
                minStr.push_back(s[i]);
            }
            return minStr;
        }

    }
};
