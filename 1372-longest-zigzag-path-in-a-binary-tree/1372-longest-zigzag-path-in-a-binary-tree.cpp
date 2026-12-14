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
    int ans;
    void solve(TreeNode* root,bool left,int len){
        if(!root) return;

        ans=max(ans,len);

        //check if last direction was left
        if(left){
            solve(root->right,false,len+1); //move to right, incremnet len
            solve(root->left,true,1); //move to left, dont incremnet len, new branch
        }
        else{
            solve(root->left,true,len+1);
            solve(root->right,false,1);
        }
    }
    int longestZigZag(TreeNode* root) {
        if(!root) return 0;

        solve(root->left,true,1);
        solve(root->right,false,1);
        return ans;
    }
};