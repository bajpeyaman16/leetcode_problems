
class Solution {
public:
    vector<int> postorder(Node* root) {
        vector<int> result;

        function<void(Node*)> dfs = [&](Node* node) {
            if (node == nullptr) return;

            for (Node* child : node->children) {
                dfs(child);
            }

            result.push_back(node->val);
        };

        dfs(root);
        return result;
    }
};
