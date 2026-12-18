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
TreeNode*find(TreeNode*root,TreeNode*p,TreeNode*q){
    if(root==NULL)return root;
    if(root->val == p->val || root->val==q->val)return root;
    auto left=find(root->left,p,q);
    auto right=find(root->right,p,q);
    if(left!=NULL && right!=NULL)return root;
    else if(left!=NULL)return left;
    else return right;
}
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return find(root,p,q);
        
    }
};