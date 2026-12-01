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
    void fun(TreeNode* root,int temp1,long long &sum ){
        if(root==NULL){
            return;
        }
        temp1=temp1*10+root->val;
        if(root->left==NULL&&root->right==NULL){
            sum+=temp1;
            return;
        }
        fun(root->left,temp1,sum);
        fun(root->right,temp1,sum);
    }
    int sumNumbers(TreeNode* root) {
        int temp1=0;
        long long sum=0;
        fun(root,temp1,sum);
        return sum;
    }
};