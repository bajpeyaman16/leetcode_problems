
class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> result;

        if (root == nullptr) {
            return result;
        }

        stack<TreeNode*> st;
        st.push(root);

        while (!st.empty()) {
            TreeNode* node = st.top();
            st.pop();

            result.push_back(node->val);

            // Push right first
            if (node->right != nullptr) {
                st.push(node->right);
            }

            // Push left second
            if (node->left != nullptr) {
                st.push(node->left);
            }
        }

        return result;
    }
};
