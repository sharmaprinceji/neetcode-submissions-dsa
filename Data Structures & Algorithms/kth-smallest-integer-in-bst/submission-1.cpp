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
    int kthSmallest(TreeNode* root, int k) {
        TreeNode* curr=root;

        while(curr){
            if(curr->left==nullptr){
               k--;
               if(k==0) return curr->val;
               curr=curr->right;
            }
            else{
                TreeNode* leftchild=curr->left;

                while(leftchild->right){
                    leftchild=leftchild->right;
                }

                leftchild->right=curr;
                TreeNode* temp=curr;
                curr=curr->left;
                temp->left=nullptr; //delete the left node of curr.
            }
        }

        return -1;
    }
};
