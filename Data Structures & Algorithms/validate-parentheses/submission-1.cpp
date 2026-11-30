class Solution {
public:
    bool isValid(string s) {
        stack<char> par;
        bool isValid = true;

        for (const char &c : s) {
            if (c == '(' || c == '[' || c == '{') {
                par.push(c);
                continue;
            }

            char cCheck;

            switch (c) {
                case ')':
                    cCheck = '(';
                    break;
                case ']':
                    cCheck = '[';
                    break;
                case '}':
                    cCheck = '{';
                    break;
                default:
                    break;
            }

            if (par.empty() || par.top() != cCheck) {
                isValid = false;
                break;
            }

            par.pop();
        }

        if (!par.empty()) {
            isValid = false;
        }

        return isValid;
    }
};
