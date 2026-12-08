
class Solution {
public:
    int maxDepth(TreeNode* root) {

        // Base case
        if (root == nullptr) {
            return 0;
        }

        // Calculate left subtree depth
        int left = maxDepth(root->left);

        // Calculate right subtree depth
        int right = maxDepth(root->right);

        // Return maximum depth
        return 1 + max(left, right);
    }
};
