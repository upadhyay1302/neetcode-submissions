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
    int maxDiameter;

    int solve(TreeNode* root){

        if(root == NULL) return 0;

        int leftAns = solve(root -> left);
        int rightAns = solve(root -> right);


        int answer_from_bottom = leftAns + rightAns;

        maxDiameter = max(maxDiameter,answer_from_bottom );

        return max(leftAns, rightAns) + 1;
    }

    int diameterOfBinaryTree(TreeNode* root) {
        maxDiameter = INT_MIN;

        solve(root);

        return maxDiameter;
    }
};
