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
    void fun(TreeNode* root,long long& sum){
        if(root==NULL)return ;
        if(root->left!=NULL&&root->left->left==NULL&&root->left->right==NULL){
            sum+=root->left->val;
        }
        fun(root->left,sum);
        fun(root->right,sum);
        
    }
    int sumOfLeftLeaves(TreeNode* root) {
        long long sum=0;
        fun(root,sum);
        return sum;
    }
};