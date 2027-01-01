class Solution {
public:
    vector<int> preorder(Node* root) {
        vector<int> result;

        if (root == nullptr) {
            return result;
        }

        result.push_back(root->val);

        for (Node* child : root->children) {
            vector<int> temp = preorder(child);
            result.insert(result.end(), temp.begin(), temp.end());
        }

        return result;
    }
};
