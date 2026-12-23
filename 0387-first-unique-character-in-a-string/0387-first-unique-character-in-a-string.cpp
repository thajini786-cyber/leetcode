class Solution {
public:
    int firstUniqChar(string s) {
        int frequency[26] = {};

        // Count how often each lowercase letter appears.
        for (char c : s) {
            ++frequency[c - 'a'];
        }

        // The first letter with frequency 1 is the answer.
        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            if (frequency[s[i] - 'a'] == 1) {
                return i;
            }
        }

        return -1;
    }
};