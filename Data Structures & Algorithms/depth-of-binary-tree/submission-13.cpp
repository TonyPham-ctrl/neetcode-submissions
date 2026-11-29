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
    int globMax = INT_MIN;
    int maxDepth(TreeNode* root) {
        dfs(root, 0);
        return globMax;
    }

    void dfs(TreeNode* root, int count){
        if (!root){
            globMax = max(count, globMax);
            return;
        }
        dfs(root->left, count+1);
        dfs(root->right, count+1);
        return;
    }
};
