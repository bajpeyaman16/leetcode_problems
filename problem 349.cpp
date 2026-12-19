class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

        unordered_set<int> st;
        vector<int> ans;

        // Store all elements of nums1 in set
        for (int num : nums1) {
            st.insert(num);
        }

        // Check elements of nums2
        for (int num : nums2) {
            if (st.find(num) != st.end()) {
                ans.push_back(num);
                st.erase(num);  // Avoid duplicates
            }
        }

        return ans;
    }
};
