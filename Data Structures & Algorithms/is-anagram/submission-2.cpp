class Solution {
public:
    bool isAnagram(string s, string t) {
        int sucket[26] = {0};
        int tucket[26] = {0};

        for (char &sChar : s) {
            sucket[sChar - 'a']++;
            cout << sucket[sChar - 'a'];
        }

        cout << '\n';

        for (char &tChar : t) {
            tucket[tChar - 'a']++;
            cout << tucket[tChar - 'a'];
        }

        cout << '\n';

        if (equal(begin(sucket), end(sucket), begin(tucket))) {
            return true;
        }

        return false;
    }
};
