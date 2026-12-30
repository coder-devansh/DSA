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
vector<int>list;
void find(TreeNode*root){
    if(root==NULL)return ;
    find(root->left);
    list.push_back(root->val);
    find(root->right);
}
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        find(root1);
        find(root2);
        sort(list.begin(),list.end());
        return list;

        
    }
};