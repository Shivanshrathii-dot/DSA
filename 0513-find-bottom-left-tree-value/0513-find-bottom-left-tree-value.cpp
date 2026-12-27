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
    int findBottomLeftValue(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        map<int,int>mp;
        queue<pair<TreeNode* ,int>>q;
        q.push({root,0});
        while(!q.empty()){
            auto p=q.front();
            q.pop();
            TreeNode* node=p.first;
            int x=p.second;
            if(mp.find(x)==mp.end()){
                mp[x]=node->val;
            }
            if(node->left!=NULL){
                q.push({node->left,x+1});
            }
            if(node->right!=NULL){
                q.push({node->right,x+1});
            }
        }
        return mp.rbegin()->second;
        
    }
};