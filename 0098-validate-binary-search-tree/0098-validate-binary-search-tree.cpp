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
class Solution 
{
    private:
    bool solve(TreeNode* root, TreeNode* &prev)
    {
        if(root==NULL)
        {
            return true;
        }
        if(solve(root->left,prev)==false)
        {
            return false;
        }
        if(prev!=NULL && root->val<=prev->val)
        {
            return false;
        }
        prev=root;
        return solve(root->right,prev);

    }
public:
    bool isValidBST(TreeNode* root) 
    {
        TreeNode* prev=NULL;
        return solve(root,prev); 
    }
};