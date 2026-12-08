
class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        // Empty tree has no root-to-leaf path
        if (root == nullptr) {
            return false;
        }

        // Subtract current node value
        targetSum -= root->val;

        // Check if current node is a leaf
        if (root->left == nullptr && root->right == nullptr) {
            return targetSum == 0;
        }

        // Check left or right subtree
        return hasPathSum(root->left, targetSum) ||
               hasPathSum(root->right, targetSum);
    }
};
