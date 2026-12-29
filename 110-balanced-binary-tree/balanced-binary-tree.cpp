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
    bool check = true;
    int solve(TreeNode* root){
        if(check == false) return 0;
       if(!root) return 0;

       int lh = solve(root->left);
       int rh = solve(root->right);
        if(abs(lh-rh) > 1){
            check = false;
            return 0;    
        } 
       return max(lh, rh) +1;

    }
    bool isBalanced(TreeNode* root) {
        if(!root) return true;
        int c = solve(root);
       return check;
    }
};