// Leetcode 437. Path Sum III
// Link: https://leetcode.com/problems/path-sum-iii/
// Time Complexity : 
// Space Complexity : 
// Approach : 
// Difficulty : Medium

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
    int pathSum_a(TreeNode* root, long long sum)
    {
        if(root == nullptr) return 0;
        int res = 0;
        if(sum == root->val)
        {
            res++;
        } 
        res += pathSum_a(root->left, sum - root->val);
        res += pathSum_a(root->right, sum - root->val);
        return res;
    }
    int pathSum(TreeNode* root, int targetSum) {
        if(root == nullptr) return 0;
        return pathSum_a(root, targetSum) + pathSum(root->left, targetSum) + pathSum(root->right, targetSum);
    }
};