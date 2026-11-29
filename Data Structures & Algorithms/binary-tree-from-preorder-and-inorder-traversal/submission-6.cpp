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
    int inIdx = 0;
    int preIdx = 0;
    TreeNode* dfs(vector<int>& preorder, vector<int>& inorder, int val){
        if (preIdx >= preorder.size()) return nullptr;
        if (inorder[inIdx] == val){
            inIdx++;
            return nullptr;
        }
        TreeNode* root = new TreeNode(preorder[preIdx]);
        preIdx++;
        root->left = dfs(preorder, inorder, root->val);
        root->right = dfs(preorder, inorder, val);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return dfs(preorder, inorder, INT_MAX);
    }
};
