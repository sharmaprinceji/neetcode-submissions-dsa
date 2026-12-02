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
    void preorderTraversal(TreeNode* root, vector<int>& vec) {
        if (!root) {
            vec.push_back(-101); 
            return;
        }

        vec.push_back(root->val);
        preorderTraversal(root->left, vec);
        preorderTraversal(root->right, vec);
    }

    bool isSubarray(vector<int>& vec1, vector<int>& vec2) {
        int n = vec1.size(), m = vec2.size();
        
        if (m > n) return false;
       for (int i = 0; i <= n - m; i++) {
            bool match = true;
            for (int j = 0; j < m; j++) {
                if (vec1[i + j] != vec2[j]) {
                    match = false;
                    break;
                }
            }
            if (match) return true;
        }
        return false;
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        vector<int> vec1, vec2;
        
        preorderTraversal(root, vec1);
        preorderTraversal(subRoot, vec2);

        return isSubarray(vec1, vec2); 
    }
};
