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
    TreeNode* invertTree(TreeNode* root) {
        if(!root)
            return nullptr;

        TreeNode* lc = invertTree(root->left);
        TreeNode* rc = invertTree(root->right);


        if(!lc && !rc)
            return root;
    

        if(!lc) {
            root->left = root->right;
            root->right = nullptr;
            return root;
        }

        if(!rc) {
            root->right = root->left;
            root->left = nullptr;
            return root;
        }



        TreeNode* tmpnode = root->right;
        root->right = root->left;
        root->left = tmpnode;
        //return root
        

        return root;
    }
};
