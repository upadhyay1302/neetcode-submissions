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
    bool isSameTree(TreeNode* node1, TreeNode* node2){


        if(node1 == NULL && node2 == NULL) return true;

        if(node1 == NULL && node2 != NULL) return false;

        if(node1 != NULL && node2 == NULL) return false;

        if(node1 -> val != node2 -> val) return false;

        return isSameTree(node1 -> left, node2 -> left) && isSameTree(node1 -> right, node2 -> right);
    }
    bool solve(TreeNode* root, TreeNode* subRoot){

        if(subRoot == NULL) return true;
        
        if(root == NULL) return false;

        if(isSameTree(root, subRoot)) return true;

        return solve(root -> left, subRoot) || solve(root -> right, subRoot);

    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        
        return solve(root, subRoot);
    }
};
