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

    int getMax(TreeNode* root){
        while(root -> right != NULL){
            root = root -> right;
        }
        return root -> val;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == NULL) return NULL;

        if(root -> val == key){
            
            //case 1 - node is leaf
            if(root->left == NULL && root->right == NULL){
                delete root;
                return NULL;
            }

            //case2 - has one left child
            if(root->left!=NULL && root->right == NULL){
                TreeNode* temp = root -> left;
                root->left = NULL;
                delete root;
                return temp;
            }

            //case3 - has one right child
            if(root->left==NULL && root->right != NULL){
                TreeNode* temp = root -> right;
                root->right = NULL;
                delete root;
                return temp;
            }

            //case4 - has two child
            if(root->left != NULL && root->right !=NULL){
                int nextMax = getMax(root->left);

                root->val = nextMax;

                root->left = deleteNode(root->left, nextMax);

                return root;
            }
        }
        else{
            if(key < root -> val ){
                root-> left = deleteNode(root->left, key);
            }
            else{
                root -> right = deleteNode(root->right, key);
            }
        }
        return root;
    }
};