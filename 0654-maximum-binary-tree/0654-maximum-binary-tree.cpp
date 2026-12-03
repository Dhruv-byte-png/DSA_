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
    int max_value(vector<int>& nums, int start, int end){
        int idx = start;
        for(int i = start+1; i<=end; i++)
        if(nums[i] > nums[idx]) idx = i;

        return idx;
    }


    void build_tree(TreeNode* root, vector<int>& nums, int ls, int le, int rs, int re){
        if(!root) return;

        if(ls <= le){
            int idx = max_value(nums,ls,le);
            root->left = new TreeNode(nums[idx]);
            build_tree(root->left,nums,ls,idx-1,idx+1,le);
        }

        if(rs <= re){
            int idx = max_value(nums,rs,re);
            root->right = new TreeNode(nums[idx]);
            build_tree(root->right,nums,rs,idx-1,idx+1,re);
        } 
    }

    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        int idx = max_value(nums,0,nums.size()-1);
        TreeNode *root = new TreeNode(nums[idx]);
        build_tree(root,nums,0,idx-1,idx+1,nums.size()-1);
        return root;
    }
};