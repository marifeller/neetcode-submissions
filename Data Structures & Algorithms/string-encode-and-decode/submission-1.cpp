class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;

        encoded_string.append(to_string(strs.size()));
        encoded_string.push_back('!');
        
        for (string& str : strs) {
            encoded_string.append(to_string(str.size()));
            encoded_string.push_back('#');
            encoded_string.append(str);
        }

        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strs;
        string str_num_str;
        unsigned int current_idx = 0;

        for (; s[current_idx] != '!'; current_idx++) {
            str_num_str.push_back(s[current_idx]);
        }

        unsigned int str_num = stoi(str_num_str);
        current_idx++; // Skip '!'

        for (unsigned int i = 0; i < str_num; i++) {
            string str_len_str;

            for (; s[current_idx] != '#'; current_idx++) {
                str_len_str.push_back(s[current_idx]);
            }
            
            unsigned int str_len = stoi(str_len_str);
            current_idx++; // Skip '#'

            string temp_str = s.substr(current_idx, str_len);
            current_idx += str_len;

            decoded_strs.push_back(temp_str);
        }

        return decoded_strs;
    }
};