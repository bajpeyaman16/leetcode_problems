
class Solution {
public:

    int height(TreeNode* root) {

        // Base case
        if (root == nullptr) {
            return 0;
        }

        // Calculate left height
        int left = height(root->left);

        if (left == -1) {
            return -1;
        }

        // Calculate right height
        int right = height(root->right);

        if (right == -1) {
            return -1;
        }

        // Check balance condition
        if (abs(left - right) > 1) {
            return -1;
        }

        // Return height
        return 1 + max(left, right);
    }

    bool isBalanced(TreeNode* root) {

        return height(root) != -1;
    }
};
