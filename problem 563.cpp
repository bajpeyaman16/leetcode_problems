class Solution {
public:
    int ans = 0;

    int findSum(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }

        int leftSum = findSum(root->left);
        int rightSum = findSum(root->right);

        // Calculate tilt of current node
        ans += abs(leftSum - rightSum);

        // Return sum of current subtree
        return root->val + leftSum + rightSum;
    }

    int findTilt(TreeNode* root) {
        findSum(root);
        return ans;
    }
};
