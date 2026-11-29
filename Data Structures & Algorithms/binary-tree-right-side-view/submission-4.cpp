class Solution {
public:
    vector<int> ans;

    vector<int> rightSideView(TreeNode* root) {
        dfs(root, 0);
        return ans;
    }

    void dfs(TreeNode* node, int depth) {
        if (!node) return;

        // If this is the first node we're visiting at this depth, add it
        if (depth == ans.size()) {
            ans.push_back(node->val);
        }

        // Traverse right first (so we see rightmost nodes first)
        dfs(node->right, depth + 1);
        dfs(node->left, depth + 1);
    }
};
