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
TreeNode* solve(vector<int>& postorder,unordered_map<int,int>& mp,int start,int end ,int& idx){
    if(start>end){
        return NULL;
    }
    int val=postorder[idx];
    idx--;
    TreeNode* root=new TreeNode(val);
    int pos=mp[val];
    root->right=solve(postorder,mp,pos+1,end,idx);
    root->left=solve(postorder,mp,start,pos-1,idx);
    return root;


}
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int idx=postorder.size()-1;
        unordered_map<int,int>mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        return solve(postorder,mp,0,inorder.size()-1,idx);
    }
};