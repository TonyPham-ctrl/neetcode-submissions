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
    vector<int> rightSideView(TreeNode* root) {
        //queue based approach
        //expected size of Q/2 to get right


        deque<TreeNode*> q;
        vector<int> ans;
        if (root){
            q.push_back(root);
        }

        while (!q.empty()){
            vector<int> currLevel;
            for(int i = 0, len = q.size(); i < len; i++){
                TreeNode* curr = q.front();
                q.pop_front();
                currLevel.push_back(curr->val);
                if (curr->left){
                    q.push_back(curr->left);
                }
                if (curr->right){
                    q.push_back(curr->right);
                }
            }
            ans.push_back(currLevel[currLevel.size()-1]);
        }

        return ans;
    }
};
