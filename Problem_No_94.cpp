
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {

        vector<int> ans;

        solve(root, ans);

        return ans;
    }

    void solve(TreeNode* root, vector<int>& ans) {

        // Base case
        if (root == nullptr) {
            return;
        }

        // 1. Traverse left subtree
        solve(root->left, ans);

        // 2. Store root value
        ans.push_back(root->val);

        // 3. Traverse right subtree
        solve(root->right, ans);
    }
};
