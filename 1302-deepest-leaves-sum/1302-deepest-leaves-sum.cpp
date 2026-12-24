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
    int depth(TreeNode* root){
        if(!root){
            return 0;
        }
        return 1+(max(depth(root->left),depth(root->right)));
    }
    int deepestLeavesSum(TreeNode* root) {
        int d=depth(root);
        queue<TreeNode*> q;
        q.push(root);
        int level=1;
        while(!q.empty()){
            int sz=q.size();
            int sum=0;
            while(sz--){
                auto node=q.front();
                q.pop();
                sum+=node->val;
                if(node->left){
                    q.push(node->left);
                }
                if(node->right){
                    q.push(node->right);
                }
            }
            if(level==d){
                return sum;
            }
            level++;
        }
        return d;
    }
};