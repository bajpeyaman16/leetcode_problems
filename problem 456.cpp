class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        stack<int> st;
        int second = INT_MIN;

        // Traverse from right to left
        for (int i = nums.size() - 1; i >= 0; i--) {

            // Found the smallest number
            if (nums[i] < second) {
                return true;
            }

            // Find a possible middle number
            while (!st.empty() && nums[i] > st.top()) {
                second = st.top();
                st.pop();
            }

            // Store the current number
            st.push(nums[i]);
        }

        return false;
    }
};
