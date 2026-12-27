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
    vector<int> rightSideView(TreeNode* root) {
        vector<int>ans;
        if(root==NULL){
            return ans;
        }
        map<int,int>mp;
        queue<pair<TreeNode* ,int>>q;
        q.push({root,0});
        while(!q.empty()){
            auto p=q.front();
            q.pop();
            TreeNode* node=p.first;
            int x=p.second;
           
                mp[x]=(node->val);// phele left pai gaye to right mai vo khud update hojayega agar right se karte to hame mp mai find mai karna padega kyuki hame first element hi chaiyega
            
            if(node->left!=NULL){
                q.push({node->left,x+1});
            }
            if(node->right!=NULL){
                q.push({node->right,x+1});
            }

        }
        for(auto it:mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};