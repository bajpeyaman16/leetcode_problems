
class Solution {
public:
    int minDepth(TreeNode* root) {

        // Base case
        if (root == nullptr) {
            return 0;
        }

        // If left child is NULL
        if (root->left == nullptr) {
            return 1 + minDepth(root->right);
        }

        // If right child is NULL
        if (root->right == nullptr) {
            return 1 + minDepth(root->left);
        }

        // Both children exist
        return 1 + min(minDepth(root->left),
                       minDepth(root->right));
    }
};
