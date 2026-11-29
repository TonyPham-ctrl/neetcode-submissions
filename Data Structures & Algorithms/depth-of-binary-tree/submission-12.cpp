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
        if (!root){
            return 0;
        }
        //dfs approach, keep glob max count return that
        return max(dfs(root->left, 1), dfs(root->right, 1));
    }

    int dfs(TreeNode* root, int currCount){
        if (!root){
            return currCount;
        }
        return max(dfs(root->left, currCount+1), dfs(root->right, currCount+1));
    }
};
