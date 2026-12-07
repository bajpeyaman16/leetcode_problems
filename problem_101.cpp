
class Solution {
public:

    bool check(TreeNode* left, TreeNode* right) {

        // Both nodes are NULL
        if (left == NULL && right == NULL)
            return true;

        // Only one node is NULL
        if (left == NULL || right == NULL)
            return false;

        // Values are different
        if (left->val != right->val)
            return false;

        // Compare mirror children
        return check(left->left, right->right) &&
               check(left->right, right->left);
    }

    bool isSymmetric(TreeNode* root) {

        return check(root->left, root->right);
    }
};
