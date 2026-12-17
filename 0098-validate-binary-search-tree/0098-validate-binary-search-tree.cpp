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
    bool ans=true;
    TreeNode* prev=nullptr;
    void check(TreeNode* node){
        if(node==NULL)
        return;
        check(node->left);
        if(prev!=nullptr && prev->val>=node->val){
            ans=false;
        }
        prev=node;
        check(node->right);
    }
    bool isValidBST(TreeNode* root) {
        check(root);
        return ans;
    }
};