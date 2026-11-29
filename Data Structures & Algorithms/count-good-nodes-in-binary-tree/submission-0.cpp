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
    int ans = 0;
    void traverse(TreeNode* node, int maxVal){

        if(!node){
            return;
        }

        if (node->val >= maxVal){
            ans++;
        }

        maxVal = std::max(maxVal, node->val);

        // Traverse left and right subtrees
        traverse(node->left, maxVal);
        traverse(node->right, maxVal);
    }
    int goodNodes(TreeNode* root) {
        //traverse the tree
        //keep track of max val in path: max(root, root-left or right)
        //if node->left or node->right val is larger than max val of the path, ans++
        if (!root->left && !root->right && root){
            return 1;
        }

        traverse(root, root->val);
        return ans;
    }
};
