class Solution {
public:
    int longestPalindrome(string s) {
        int freq[128] = {0};

        // Count frequency of each character
        for (char ch : s) {
            freq[ch]++;
        }

        int ans = 0;
        bool hasOdd = false;

        // Calculate palindrome length
        for (int i = 0; i < 128; i++) {
            ans += (freq[i] / 2) * 2;

            if (freq[i] % 2 == 1) {
                hasOdd = true;
            }
        }

        // Add one character in the middle if available
        if (hasOdd) {
            ans++;
        }

        return ans;
    }
};
