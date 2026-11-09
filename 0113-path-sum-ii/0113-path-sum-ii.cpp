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
    void solve(vector<vector<int>>&ans, vector<int>&put, TreeNode* root , int t)
    {
        if(root==NULL)
        {
            return;
        }
        put.push_back(root->val);
        t-=root->val;
        if(t==0 && root->left==NULL && root->right ==NULL)
        {
            ans.push_back(put);
        }
        solve(ans,put,root->left,t);
        solve(ans,put,root->right,t);
        put.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) 
    {
        vector<vector<int>> ans;
        vector<int> put;
        solve(ans,put,root, targetSum);
        return ans;
    }
};