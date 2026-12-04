class Solution {
public:
    string encode(vector<string>& strs) {
        string out;

        for (const string& s : strs) {
            out.append(to_string(s.size()));
            out.append(";");
            out.append(s);
        }

        return out;
    }

    vector<string> decode(string s) {
        vector<string> out;
        string curStr;
        string curNum;
        int remaining = 0;

        for (int i = 0; i < s.size(); i++) {
            if (remaining == 0) {
                if (s[i] == ';') {
                    remaining = stoi(curNum);
                    curNum.clear();

                    if (remaining == 0) {
                        out.push_back("");
                    }

                    continue;
                }

                curNum.push_back(s[i]);
                continue;
            }

            curStr.push_back(s[i]);
            remaining--;

            if (remaining == 0) {
                out.push_back(curStr);
                curStr.clear();
            }
        }

        return out;
    }
};
