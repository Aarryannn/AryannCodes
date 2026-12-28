/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool check(TreeNode* h1, TreeNode* h2){
        if(h1 == NULL || h2 == NULL) return h1 == h2;
        if(h1->val != h2->val) return false;
        
        bool left = check(h1->left, h2->right);
        bool right = check(h1->right, h2->left);
        
        return left && right;



    }
    bool isSymmetric(TreeNode* root) {
         if (root == nullptr) {
            return true;
        }
        TreeNode* h1 = root->left;
        TreeNode* h2 = root->right;

        return check(h1,h2);

    }
};