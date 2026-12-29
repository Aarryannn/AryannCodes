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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        if(!root) return {};
        map<int, map<int,vector<int>>> mpp;
        // map[hd] -> [col] ->{nodes}
        queue<pair<TreeNode*, pair<int,int> >> q;
        q.push({root, {0,0}});
        while(q.size()){
            auto node = q.front().first;
            int hd = q.front().second.first;
            int lvl = q.front().second.second;
            q.pop();

            mpp[hd][lvl].push_back(node->val);
            if(node->left) q.push({node->left,{hd-1, lvl+1}});
            if(node->right) q.push({node->right,{hd+1, lvl+1}});

        }
vector<vector<int>> ans;
        for(auto it : mpp){
            // got 1st hd = -1;
            vector<int> temp;

            for(auto lvl : it.second){
                // got 1st lvl = 0
                sort(lvl.second.begin(),lvl.second.end());
                temp.insert(temp.end(), lvl.second.begin(), lvl.second.end()); 
            }
            ans.push_back(temp);
        }


return ans;
    }
};