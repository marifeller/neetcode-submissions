class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> rCount;
        unordered_map<char, int> mCount;

        for (const char& c : magazine) {
            mCount[c]++;
        }

        for (const char& c : ransomNote) {
            rCount[c]++;
        }

        for (const auto& count : rCount) {
            if (mCount[count.first] < count.second) return false;
        }

        return true;
    }
};