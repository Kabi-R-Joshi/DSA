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

    int f(TreeNode* root)
    {
        if(root==NULL)
        {
            return 0;
        }
        queue<TreeNode*> q;
        int sum=0;
        q.push(root);
        while(!q.empty())
        {
            TreeNode* temp=q.front();
            q.pop();
            sum=sum+temp->val;
            if(temp->right)
            {
                q.push(temp->right);
            }
            if(temp->left)
            {
                q.push(temp->left);
            }
        }
        return sum;

    }
    int nodi(TreeNode* root)
    {
        if(root==NULL)
        {
            return 0;
        }
        queue<TreeNode*> q;
        int n=0;
        q.push(root);
        while(!q.empty())
        {
            TreeNode* temp=q.front();
            q.pop();
            n++;
            if(temp->right)
            {
                q.push(temp->right);
            }
            if(temp->left)
            {
                q.push(temp->left);
            }
        }
        return n;

    }
public:

    int averageOfSubtree(TreeNode* root)
    {
        if(root==NULL)
        {
            return 0;
        }
        int ans=0;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty())
        {
            TreeNode* temp=q.front();
            q.pop();
            int sum=f(temp);
            int node=nodi(temp);
            if(sum/node== temp->val)
            {
                ans++;
            }
            if(temp->right)
            {
                q.push(temp->right);
            }
            if(temp->left)
            {
                q.push(temp->left);
            }
        }
        return ans;
    }
};