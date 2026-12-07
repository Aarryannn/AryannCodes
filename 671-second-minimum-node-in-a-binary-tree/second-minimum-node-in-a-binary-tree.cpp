
class Solution {
public:
    int ans = -1;

    void dfs(TreeNode* root, int mn) {
        if (!root) return;

        if (root->val > mn) {
            if (ans == -1 || root->val < ans) {
                ans = root->val;
            }
            return;
        }

        dfs(root->left, mn);
        dfs(root->right, mn);
    }

    int findSecondMinimumValue(TreeNode* root) {
        dfs(root, root->val);
        return ans;
    }
};
