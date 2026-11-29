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
    int kthSmallest(TreeNode* root, int k) {
        vector<int>pair(2);
        pair[0] = k;
        dfs(root, pair);
        return pair[1];
    }

    void dfs(TreeNode* node, vector<int>& pair){
        if (!node){
            return;
        }
        dfs(node->left, pair);
        pair[0]--;
        if (pair[0]==0){
            pair[1] = node->val;
            return;
        }
        dfs(node->right, pair);
    }
};
