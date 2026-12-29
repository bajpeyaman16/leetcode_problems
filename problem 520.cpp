class Solution {
public:
    bool detectCapitalUse(string word) {
        int count = 0;

        for (char ch : word) {
            if (isupper(ch)) {
                count++;
            }
        }

        // All uppercase or all lowercase
        if (count == word.length() || count == 0) {
            return true;
        }

        // Only the first character is uppercase
        if (count == 1 && isupper(word[0])) {
            return true;
        }

        return false;
    }
};
