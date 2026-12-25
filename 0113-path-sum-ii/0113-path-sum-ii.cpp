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
    vector<vector<int>> ans;
    int target;

    void solve(TreeNode* root,int sum,vector<int>& temp){
        if(!root){
            return;
        }
        sum+=root->val;
        temp.push_back(root->val);
        
        if(!root->left && !root->right){
            if(sum == target){
                ans.push_back(temp);
            }
        }

        solve(root->left, sum, temp);
        solve(root->right, sum, temp);

        temp.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        target=targetSum;
        vector<int> temp;
        solve(root,0,temp);
        return ans;
    }
};