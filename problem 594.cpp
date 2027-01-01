class Solution {
public:
    int findLHS(vector<int>& nums) {
        unordered_map<int, int> freq;

        // Count frequency of each number
        for (int num : nums) {
            freq[num]++;
        }

        int ans = 0;

        // Check pairs of consecutive numbers
        for (auto it : freq) {
            int num = it.first;

            if (freq.find(num + 1) != freq.end()) {
                ans = max(ans, freq[num] + freq[num + 1]);
            }
        }

        return ans;
    }
};
