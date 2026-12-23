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
    int maxSum;
    
    int solve(TreeNode* root){
        if(root == NULL) return 0;

        int l = solve(root -> left);
        int r = solve(root -> right);

        int found_Answer_Under = l + r + root -> val; //(1)
 
        int only_Root_Node = root -> val; //(2)

        int only_One_Path = max(l,r) + root -> val; // (3)

        maxSum = max({maxSum, found_Answer_Under, only_Root_Node, only_One_Path });

        return max(only_Root_Node, only_One_Path);

    }
    int maxPathSum(TreeNode* root) {
        maxSum = INT_MIN;

        solve(root);

        return maxSum;
    }
};
