class Solution {
public:
    bool isValid(string s) {
        stack<char> brackets;
        unordered_map<char, char> bracketMap = {{')', '('}, {']', '['}, {'}', '{'}};

        for (const char& c : s) {
            if (bracketMap.contains(c)) {
                if (brackets.empty() || brackets.top() != bracketMap[c]) {
                    return false;
                }

                brackets.pop();
            }
            else {
                brackets.push(c);
            }
        }

        if (!brackets.empty()) {
            return false;
        }

        return true;
    }
};
