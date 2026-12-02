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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

        if(!root)
            return NULL;

        TreeNode* lsub = lowestCommonAncestor(root->left, p, q);
        TreeNode* rsub = lowestCommonAncestor(root->right, p, q);

        if(root->val == p->val || root->val == q->val)
            return root;

        if(lsub && rsub)
            return root;

        if(lsub)
            return lsub;

        if(rsub)
            return rsub;

        return NULL;
    }
};
