class Solution {
public:

    string encode(vector<string>& strs) {
        if (strs.empty()) return "";

        string out;

        for (const auto& s : strs) {
            out.append(to_string(s.size()));
            out.append(";");
            out.append(s);
        }
        
        return out;
    }

    vector<string> decode(string s) {
        if (s.empty()) return {};

        vector<string> out;
        string curStr;

        int count = 0;
        string countStr;

        for (const char& c : s) {
            if (count != 0) {
                curStr.push_back(c);
                count--;
            }
        
            if (count == 0) {
                if (!curStr.empty()) {
                    out.push_back(curStr);
                    curStr.clear();
                    continue;
                }

                if (c == ';') {
                    count = stoi(countStr);

                    if (count == 0) {
                        out.push_back("");
                        continue;
                    }

                    countStr.clear();
                    continue;
                }

                countStr.push_back(c);
                continue;
            }
        }

        return out;
    }
};
