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
    // private:
    // void solve(TreeNode* root, vector<int>&inorder)
    // {
    //     if(root==NULL)
    //     {
    //         return;
    //     }
    //     solve(root->left,inorder);
    //     inorder.push_back(root->val);
    //     solve(root->right,inorder);
    // }
    // void change(TreeNode* &root, unordered_map<int,int>&mp)
    // {
    //     if(root==NULL)
    //     {
    //         return;
    //     }
    //     change(root->left, mp);
    //     root->val=mp[root->val];
    //     change(root->right,mp);
    // }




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
    TreeNode* bstToGst(TreeNode* root) 
    {


//         vector<int> inorder;
//         solve(root,inorder);
//         int sum=0;
//         for(int i=0;i<inorder.size();i++)
//         {
//             sum+=inorder[i];
//         }
//         unordered_map<int,int> mp;
//         for(int i=0;i<inorder.size();i++)
//         {
//             mp[inorder[i]]=sum;
//             sum-=inorder[i];
//         }
//         change(root,mp);
//         return root;


        //optimised code

        int sum=0;
        add(sum, root);
        return root;
    }
};