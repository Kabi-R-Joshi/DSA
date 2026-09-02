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
    void solve(TreeNode *&left, TreeNode* &right, int level)
    {
        if(left==NULL || right==NULL)
        {
            return;
        }
        if(level&1)
        {
            swap(left->val, right->val);
        }
        solve(left->left, right->right, level+1);
        solve(left->right, right->left, level+1);
    }
public:
    TreeNode* reverseOddLevels(TreeNode* root) 
    {
        if(root->right==NULL)
        {
            return root;
        }
        solve(root->left, root->right, 1);
        return root;

    }
};