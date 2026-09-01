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
    private:
    void add(int &sum, TreeNode*root)
    {
        if(root==NULL)
        {
            return;
        }
        add(sum,root->right);
        root->val+=sum;
        sum=root->val;
        add(sum, root->left);
    }
public:
    TreeNode* convertBST(TreeNode* root)
    {
        int sum=0;
        add(sum, root);
        return root;
    }
};