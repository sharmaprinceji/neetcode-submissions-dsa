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
    int maxsum=INT_MIN;
    int height(TreeNode* root){
     if(!root) return 0;

     int lmax=max(0,height(root->left)); //ignore negative value..
     int rmax=max(0,height(root->right));

     maxsum = max(maxsum, root->val+lmax+rmax);
     return root->val+max(lmax,rmax);
    }

    int maxPathSum(TreeNode* root) {
     height(root);
     return maxsum;
    }
};
