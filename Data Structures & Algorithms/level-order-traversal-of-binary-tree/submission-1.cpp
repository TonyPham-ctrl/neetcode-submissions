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
    vector<vector<int>> levelOrder(TreeNode* root) {
        //stack-based approach, bfs
        // while stack not empty, keeping pushing node to stack
        // for each level, create a new vector and append all stack at that level to the vector
        //append vector to ans
        
        vector<vector<int>> ans;
        deque<TreeNode*> myQ;
        if (root){
            myQ.push_back(root);
        }
        while (!myQ.empty()){
            vector<int> currLevel;
            for (int i=0, len = myQ.size();i<len;i++){
                TreeNode* curr = myQ.front();
                myQ.pop_front();
                currLevel.push_back(curr->val);
                if (curr->left){
                    myQ.push_back(curr->left);
                }
                if (curr->right){
                    myQ.push_back(curr->right);
                }
            }
            ans.push_back(currLevel);
        }
        return ans;
    }
};
