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
class FindElements {
public:
    TreeNode* dummy= new TreeNode(-1);
    FindElements(TreeNode* root) {
        dummy->left=root;
        root->val=0;
        recover(root);
    }
    void recover(TreeNode* root){
        if(!root){
            return;
        }
        if(root->left){
            root->left->val=2*root->val+1;
            recover(root->left);
        }
        if(root->right){
            root->right->val=2*root->val+2;
            recover(root->right);
        }
    }
    unordered_set<int> st;
    bool found=false;
    void check(TreeNode* root,int target){
        if(!root){
            return;
        }
        st.insert(root->val);
        if(root->val==target){
            found=true;
            return;
        }
        if(root->left){
            check(root->left,target);
        }
        if(root->right){
            check(root->right,target);
        }
    }

    bool find(int target) {
        if(st.count(target)){
            return true;
        }
        found=false;
        check(dummy->left,target);
        return found;
    }
};

/**
 * Your FindElements object will be instantiated and called as such:
 * FindElements* obj = new FindElements(root);
 * bool param_1 = obj->find(target);
 */