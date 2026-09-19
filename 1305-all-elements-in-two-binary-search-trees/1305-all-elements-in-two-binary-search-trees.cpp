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
    void solve1(TreeNode* root, vector<int> &ans)
    {
        if(root==NULL)
        {
            return;
        }
        solve1(root->left, ans);
        ans.push_back(root->val);
        solve1(root->right,ans);
    }
    void solve2(TreeNode* root, vector<int> &ans)
    {
        if(root==NULL)
        {
            return;
        }
        solve2(root->left, ans);
        ans.push_back(root->val);
        solve2(root->right,ans);
    }
public:
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> ans;
        solve1(root1,ans);
        solve2(root2,ans);
        sort(ans.begin(),ans.end());
        return ans;
    }
};