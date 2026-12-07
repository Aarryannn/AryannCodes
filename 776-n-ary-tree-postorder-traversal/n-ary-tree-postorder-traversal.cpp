
class Solution {
public:
    vector<int> ans;

    void dfs(Node* root) {
        if (!root) return;

        for (auto child : root->children) {
            dfs(child);
        }

        ans.push_back(root->val);
    }

    vector<int> postorder(Node* root) {
        ans.clear();
        dfs(root);
        return ans;
    }
};
