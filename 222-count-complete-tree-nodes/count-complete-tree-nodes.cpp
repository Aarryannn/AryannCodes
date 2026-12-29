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
    int height(auto* root){
        if(!root) return 0;
        return height(root->left)+1;
    } 
    // int count(TreeNode* root){
    //     if(!root) return 0;
    //     return count(root->left) + count(root->right)+1;
    // }
    int countNodes(TreeNode* root) {
        if(!root) return 0;
        int lh = height(root->left);
        int rh = height(root->right);

        if(lh == rh){
            return pow(2, lh)  + countNodes(root->right);
        }else
        return pow(2,rh)  + countNodes(root->left);
    }
};