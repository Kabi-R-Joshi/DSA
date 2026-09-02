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
    void solve(int &sum, TreeNode*child, TreeNode* parent, TreeNode* grand)
    {
        if(child==NULL)
        {
            return;
        }
        if(grand!=NULL && grand->val %2==0 )
        {
            sum+=child->val;
        }
        solve(sum,child->left, child, parent);
        solve(sum, child->right, child, parent);
    }
public:
    int sumEvenGrandparent(TreeNode* root)
    {
        int sum=0;
        solve(sum, root, NULL, NULL);
        return sum;    
    }
};