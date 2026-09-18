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
    void solve(TreeNode* root, int val , int &ans)
    {
        if(root->left==NULL && root->right==NULL)
        {
            ans+=val;
            return;
        }
        if(root->left!=NULL)
            solve(root->left,val*10+root->left->val,ans);
        if(root->right!=NULL)
            solve(root->right,val*10+root->right->val,ans);
    }
public:
    int sumNumbers(TreeNode* root) 
    {
        int ans=0;
        int val=root->val;
        solve(root,val,ans);
        return ans;
        
    }
};