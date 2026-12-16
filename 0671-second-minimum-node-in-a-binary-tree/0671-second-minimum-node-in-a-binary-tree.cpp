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
    int dfs(TreeNode* node , int &secmax) {
        if(!node) return -1;
        if(node->val > secmax) return node->val;

        int left = dfs(node->left , secmax);
        int right = dfs(node->right , secmax);

        if(left != -1 && right != -1) return min(left , right);
        return (left != -1) ? left : right;
    }

    int findSecondMinimumValue(TreeNode* root) {
        int secmax = 0;
        return dfs(root , root->val);
    }
};