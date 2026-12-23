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
    TreeNode* solve(TreeNode* root, int val, TreeNode* parent){
        if(root == NULL && parent == NULL){
            TreeNode* newNode = new TreeNode(val);
            return newNode;
        }

        if(root == NULL && parent != NULL){
            TreeNode* newNode = new TreeNode(val);

            if(parent -> val < val){
                parent -> right = newNode;
            }
            else{
                parent -> left = newNode;
            }
            return root;
        }

        if(root -> val < val){
            parent = root;
            solve(root-> right, val, parent);
        }

        else if(root -> val > val){
            parent = root;
            solve(root -> left, val, root);
        }

        return root;
    }
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* parent = root;

        return solve(root, val, parent);
    }
};