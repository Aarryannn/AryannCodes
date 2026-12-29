/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int node;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : node(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : node(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : node(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<long long> ans;
    void levelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        while (q.size()) {
            int n = q.size();
            long long sum = 0;
            for (int i = 0; i < n; i++) {
                TreeNode* node = q.front();
                q.pop();
                sum += node->val;
                if (node->left)
                    q.push(node->left);
                if (node->right)
                    q.push(node->right);
            }
            ans.push_back(sum);

        }
    }
    long long kthLargestLevelSum(TreeNode* root, int k) {
        if(root == NULL) return -1;
        levelOrder(root);
        if(k > ans.size()) return -1;
        sort(ans.begin(),ans.end());
        return ans[ans.size() - k];
    }
};