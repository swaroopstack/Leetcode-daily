/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* found;
    void solve(TreeNode* root,int target){
        if(!root){
            return;
        }
        if(root->val==target){
            found=root;
            return;
        }
        if(root->left){
            solve(root->left,target);
        }
        if(root->right){
            solve(root->right,target);
        }
    }
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        found=nullptr;
        solve(cloned,target->val);
        return found;
    }
};