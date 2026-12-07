
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {

        // Both nodes are NULL
        if (p == nullptr && q == nullptr) {
            return true;
        }

        // One node is NULL and the other is not
        if (p == nullptr || q == nullptr) {
            return false;
        }

        // Check values and both subtrees
        if (p->val != q->val) {
            return false;
        }

        return isSameTree(p->left, q->left) &&
               isSameTree(p->right, q->right);
    }
};
