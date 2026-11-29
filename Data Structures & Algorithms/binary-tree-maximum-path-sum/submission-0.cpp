class Solution {
public:
    int globalMax = INT_MIN;

    int maxPathSum(TreeNode* root) {
        dfs(root);
        return globalMax;
    }

    int dfs(TreeNode* node) {
        if (!node) return 0;

        // Only add positive contributions
        int left = max(0, dfs(node->left));
        int right = max(0, dfs(node->right));

        // Update global maximum if needed
        globalMax = max(globalMax, node->val + left + right);

        // Return max gain if continued through parent
        return node->val + max(left, right);
    }
};
