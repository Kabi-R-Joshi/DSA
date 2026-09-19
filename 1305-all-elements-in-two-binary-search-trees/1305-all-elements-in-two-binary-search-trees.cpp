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
    void solve1(TreeNode* root, vector<int> &ans1)
    {
        if(root==NULL)
        {
            return;
        }
        solve1(root->left, ans1);
        ans1.push_back(root->val);
        solve1(root->right,ans1);
    }
    void solve2(TreeNode* root, vector<int> &ans2)
    {
        if(root==NULL)
        {
            return;
        }
        solve2(root->left, ans2);
        ans2.push_back(root->val);
        solve2(root->right,ans2);
    }
public:
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> ans1;
        vector<int> ans2;
        solve1(root1,ans1);
        solve2(root2,ans2);
        vector<int> ans;
        int i=0;
        int j=0;
        int n=ans1.size();
        int m=ans2.size();
        while(i<n || j<m)
        {
            if(i<n && j<m && ans1[i]<=ans2[j])
            {
                ans.push_back(ans1[i++]);
            }
            else if(i<n && j<m && ans2[j]<=ans1[i])
            {
                ans.push_back(ans2[j++]);
            }
            else if(i<n)
            {
                ans.push_back(ans1[i++]);
            }
            else if(j<m)
            {
                ans.push_back(ans2[j++]);
            }
        }
        return ans;
    }
};