
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {

        vector<int> ans;

        inorder(root, ans);

        return ans;
    }

    void inorder(TreeNode* root, vector<int>& ans) {

        if (root == nullptr) {
            return;
        }

        // Visit left subtree
        inorder(root->left, ans);

        // Visit root
        ans.push_back(root->val);

        // Visit right subtree
        inorder(root->right, ans);
    }
};
