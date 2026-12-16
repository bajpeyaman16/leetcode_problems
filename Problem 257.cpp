class Solution {
public:

    void solve(TreeNode* root, string path, vector<string>& ans) {

        if (root == NULL) {
            return;
        }

        // Add current node value
        path += to_string(root->val);

        // If leaf node, store path
        if (root->left == NULL && root->right == NULL) {
            ans.push_back(path);
            return;
        }

        // Visit left subtree
        if (root->left != NULL) {
            solve(root->left, path + "->", ans);
        }

        // Visit right subtree
        if (root->right != NULL) {
            solve(root->right, path + "->", ans);
        }
    }

    vector<string> binaryTreePaths(TreeNode* root) {

        vector<string> ans;

        solve(root, "", ans);

        return ans;
    }
};
