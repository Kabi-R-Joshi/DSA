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
    void makeTree(TreeNode* &root, int val)
    {
        if(root==NULL)
        {
            root= new TreeNode(val);
            return;
        }
        else if(val<root->val)
        {
            makeTree(root->left,val);
        }
        else 
        {
            makeTree(root->right,val);
        }
    }
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) 
    {
        // if(preorder.size()==0)
        // {
        //     return NULL;
        // }
        int n=preorder.size();
        TreeNode* ans= new TreeNode(preorder[0]);
        for(int i=1;i<n;i++)
        {
            makeTree(ans,preorder[i]);
        }
        return ans;        
    }
};