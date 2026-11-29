class Solution {
public:
    int ans = 0;
    int target = 0;

    int kthSmallest(TreeNode* root, int k) {
        target = k;
        int count = 0;
        dfs(root, count);
        return ans;
    }

    void dfs(TreeNode* node, int& count) {
        if (!node) return;

        dfs(node->left, count);
        count++;
        if (count == target) {
            ans = node->val;
            return;  // Early return to stop traversal once found
        }
        dfs(node->right, count);
    }
};
