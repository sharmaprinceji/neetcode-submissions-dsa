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
    int goodNodes(TreeNode* root) {
        int cnt=0;
        queue<pair<TreeNode*,int>> q;
        q.push({root,INT_MIN});
        
        while(!q.empty()){
            int n=q.size();
            for(int i=0;i<n;i++){
                auto [node,prev]=q.front();
                q.pop();

                if(node->val>=prev){
                    cnt++;
                }

                int prev_max=max(prev,node->val);

                if(node->left) q.push({node->left,prev_max});
                if(node->right) q.push({node->right,prev_max});
            }
        }
        return cnt;
    }
};
