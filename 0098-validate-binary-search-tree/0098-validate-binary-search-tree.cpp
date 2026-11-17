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
    bool solve(TreeNode* root , long long maxi, long long mini)
    {
        if(root==NULL)
        {
            return true;
        }
        if(!(mini<root->val && maxi>root->val))
        {
            return false;
        }
        return solve(root->left, root->val, mini) && solve(root->right, maxi, root->val);
    }
    bool isValidBST(TreeNode* root) 
    {
        return solve(root, 1e18, -1e18);
        
    }
};