class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (!root) return "null";

        stringstream ss;
        queue<TreeNode*> myQ;
        myQ.push(root);

        while (!myQ.empty()) {
            TreeNode* curr = myQ.front();
            myQ.pop();

            if (curr) {
                ss << curr->val << ",";
                myQ.push(curr->left);
                myQ.push(curr->right);
            } else {
                ss << "null,";
            }
        }

        string result = ss.str();
        if (!result.empty()) result.pop_back(); // Remove trailing comma

        // Optional: print result
        cout << result << endl;

        return result;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data == "null") return nullptr;

        stringstream ss(data);
        string token;
        vector<string> nodes;

        while (getline(ss, token, ',')) {
            nodes.push_back(token);
        }

        TreeNode* root = new TreeNode(stoi(nodes[0]));
        queue<TreeNode*> q;
        q.push(root);
        int i = 1;

        while (!q.empty() && i < nodes.size()) {
            TreeNode* curr = q.front();
            q.pop();

            // Left child
            if (nodes[i] != "null") {
                curr->left = new TreeNode(stoi(nodes[i]));
                q.push(curr->left);
            }
            i++;

            // Right child
            if (i < nodes.size() && nodes[i] != "null") {
                curr->right = new TreeNode(stoi(nodes[i]));
                q.push(curr->right);
            }
            i++;
        }

        return root;
    }
};
