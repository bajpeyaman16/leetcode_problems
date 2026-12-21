class Solution {
public:
    char findTheDifference(string s, string t) {
        int freq[26] = {0};

        // Count characters in s
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Find the extra character in t
        for (char ch : t) {
            freq[ch - 'a']--;

            if (freq[ch - 'a'] < 0) {
                return ch;
            }
        }

        return ' ';
    }
};
