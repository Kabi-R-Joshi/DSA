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
    void solve(TreeNode* root, vector<int> &ans)
    {
        if(root==NULL)
        {
            return;
        }
        solve(root->left, ans);
        ans.push_back(root->val);
        solve(root->right, ans);
    }
    void makeTree(vector<int>&ans, TreeNode *& head, int lo , int hi)
    {
        if(lo>hi)
        {
            return;
        }
        int mid=lo+(hi-lo)/2;
        head= new TreeNode(ans[mid]);
        makeTree(ans,head->left,lo,mid-1);
        makeTree(ans,head->right,mid+1,hi);
    }
public:

    TreeNode* insertIntoBST(TreeNode* root, int val) {
        vector<int> ans;
        solve(root,ans);
        ans.push_back(val);
        sort(ans.begin(),ans.end());
        TreeNode* head=NULL;
        int lo=0;
        int hi=ans.size()-1;
        makeTree(ans,head, lo ,hi);
        return head;
    }
};