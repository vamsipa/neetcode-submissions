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
    int nd_cnt = 0;
public:
    int kthSmallest(TreeNode* root, int k) {
        if(!root)
            return -1; 

        
        int lrv = kthSmallest(root->left, k);

        if(lrv != -1 && lrv != -2)
            return lrv;

        nd_cnt++;
        if(nd_cnt == k)
            return root->val;

        int rrv= kthSmallest(root->right, k);
        if(rrv != -1 && rrv != -2)
            return rrv;
        
        return -2;      
    }
};
