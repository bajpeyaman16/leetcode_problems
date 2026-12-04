
class Solution {
public:
    string longestPalindrome(string s) {
        int start = 0;
        int maxLen = 0;

        auto expand = [&](int left, int right) {
            while (left >= 0 && right < s.size() &&
                   s[left] == s[right]) {
                left--;
                right++;
            }

            return right - left - 1;
        };

        for (int i = 0; i < s.size(); i++) {
            // Odd length palindrome
            int len1 = expand(i, i);

            // Even length palindrome
            int len2 = expand(i, i + 1);

            int len = max(len1, len2);

            if (len > maxLen) {
                maxLen = len;
                start = i - (len - 1) / 2;
            }
        }

        return s.substr(start, maxLen);
    }
};
