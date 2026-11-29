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
    int count = 0;
    int goodNodes(TreeNode* root) {
        if (!root){
            return 0;
        }
        // backtracking method
        dfs(root, root->val);
        return count;
    }

    void dfs(TreeNode* node, int max){
        if (!node){
            return;
        }
        if (node->val >= max){
            max = node->val;
            cout<<node->val<<endl;
            count++;
        }
        dfs(node->left, max);
        dfs(node->right, max);
    }
};
