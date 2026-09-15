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
class Solution{
    private:
    void put(TreeNode* root, vector<int>& arr)
    {
        if(root==NULL)
        {
            return;
        }
        arr.push_back(root->val);
        put(root->left,arr);
        put(root->right,arr);
    }
public:
    void flatten(TreeNode* root)
    {
        if(root==NULL)
        {
            return;
        }
        vector<int> ans;
        put(root,ans);

        root->val=ans[0];
        root->left=NULL;
        TreeNode* curr= root;
        for(int i=1;i<ans.size();i++)
        {
            TreeNode* temp= new TreeNode(ans[i]);
            curr->right=temp;
            curr=curr->right;
        }
    }
};