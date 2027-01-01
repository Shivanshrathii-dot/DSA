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
TreeNode* solve(queue<int>& q,unordered_map<int,int>&mp,int start , int end){
    if(start>end){
        return NULL;
    }
    int val=q.front();
    q.pop();
    int pos=mp[val];
    TreeNode* root=new TreeNode(val);
    root->left=solve(q,mp,start,pos-1);
    root->right=solve(q,mp,pos+1,end);
    return root;
}
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        queue<int>q;
        for(auto x:preorder){
            q.push(x);
        }
        unordered_map<int,int>mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        return solve(q,mp,0,inorder.size()-1);
        
    }
};