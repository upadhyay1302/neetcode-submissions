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

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {

        string s = "";

        if(root == NULL) return s;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){

            for(int i = q.size(); i > 0; i--){
                TreeNode* curr = q.front();
                q.pop();

                if(curr != NULL){
                    s += to_string(curr->val) + ",";
                }
                else{
                    s += "#,";
                }

                if(curr != NULL){
                    q.push(curr->left);
                    q.push(curr->right);
                }
            }
        }

        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {

        if(data.size() == 0) return NULL;

        stringstream ss(data);

        string str;
        getline(ss, str, ',');

        TreeNode* root = new TreeNode(stoi(str));

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){

            TreeNode* curr = q.front();
            q.pop();

            // Left side
            getline(ss, str, ',');

            if(str == "#"){
                curr->left = NULL;
            }
            else{
                TreeNode* newNode = new TreeNode(stoi(str));
                curr->left = newNode;
                q.push(newNode);
            }

            // Right side
            getline(ss, str, ',');

            if(str == "#"){
                curr->right = NULL;
            }
            else{
                TreeNode* newNode = new TreeNode(stoi(str));
                curr->right = newNode;
                q.push(newNode);
            }
        }

        return root;
    }
};
