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
    int solve(TreeNode* root, long long sum, int targetSum){
        if(root==NULL){
            return 0;
        }
        sum+=root->val;
        int count=0;
        if(sum==targetSum){
            count++;
        }
        count+=solve(root->left,sum,targetSum);
        count+=solve(root->right,sum,targetSum);
        return count;
    }
    int pathSum(TreeNode* root, int targetSum) {
        if(root==NULL){
            return 0;
        }
        long long sum=0;
        int count=solve(root,sum,targetSum);
        count+=pathSum(root->left,targetSum);
        count+=pathSum(root->right,targetSum);
        return count;
        
    }
};