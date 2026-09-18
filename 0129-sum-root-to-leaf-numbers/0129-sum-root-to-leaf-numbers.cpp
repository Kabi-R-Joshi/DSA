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
    // public:
    // void solve(TreeNode* root, int val , int &ans)
    // {
    //     if(root==NULL)
    //     {
    //         ans+=val;
    //     }
    //     solve(root->left,ans);
    //     solve(root->right,ans);
    // }
public:
    int sumNumbers(TreeNode* root) 
    {
        // int val=0;
        int ans=0;
        // solve(root,val ,ans );
        queue<pair<TreeNode*, int>> q;
        q.push({root,root->val});
        while(!q.empty())
        {
            pair<TreeNode*, int> temp=q.front();
            TreeNode* x=temp.first;
            int y=temp.second;
            q.pop();
            if(x->left==NULL && x->right==NULL)
            {
                ans+=y;
            }
            if(x->left!=NULL)
            {
                q.push({x->left,y*10+x->left->val});
            }
            if(x->right!=NULL)
            {
                q.push({x->right,y*10+x->right->val});
            }
        }
        return ans;
        
    }
};