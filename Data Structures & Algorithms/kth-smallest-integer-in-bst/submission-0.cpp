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
    void inorder(vector<int> &inOrder, TreeNode* node){

        if(node == NULL) return;

        // L 
        inorder(inOrder, node -> left);
        // N 
        inOrder.push_back(node -> val);
        // R
        inorder(inOrder, node -> right);
    }
    int kthSmallest(TreeNode* root, int k) {
        // In order traversal of a BST is sortd LNR

        vector<int> inOrder;

        inorder(inOrder, root);

        return inOrder[k - 1];
    }
};
