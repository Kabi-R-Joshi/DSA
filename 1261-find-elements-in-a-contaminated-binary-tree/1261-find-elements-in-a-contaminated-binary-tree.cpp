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
class FindElements
{
    unordered_set<int>st;
    private:
    void solve(TreeNode* &root, int x)
    {
        if(root==NULL)
        {
            return;
        }
        root->val=x;
        st.insert(x);
        solve(root->left,x*2+1);
        solve(root->right,x*2+2);
    }
public:
    FindElements(TreeNode* root) {
        solve(root,0);
    }
    
    bool find(int target)
    {
        if(st.count(target))
        {
            return true;
        }
        else
        {
            return false;
        }
        
    }
};

/**
 * Your FindElements object will be instantiated and called as such:
 * FindElements* obj = new FindElements(root);
 * bool param_1 = obj->find(target);
 */