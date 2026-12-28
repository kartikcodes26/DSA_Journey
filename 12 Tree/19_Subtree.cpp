// Leetcode problem no : 572, Subtree of Another Tree
// https://leetcode.com/problems/subtree-of-another-tree/
// TC : O(n) where n is the number of nodes in the binary tree
// SC : O(h) where h is the height of the binary tree
// Difficulty : Easy
// Pattern : Tree Traversal, DFS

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
    bool check(TreeNode* root, TreeNode* subRoot)
    {
        if(root == nullptr && subRoot == nullptr)
        {
            return true;
        }
        else if(root == nullptr || subRoot == nullptr)
        {
            return false;
        }
        else if(root->val != subRoot->val)
        {
            return false;
        }
        return check(root->left, subRoot->left) && check(root->right, subRoot->right);
    }
    bool traverse(TreeNode* root, TreeNode* subRoot)
    {
        if(subRoot == nullptr)
        {
            return true;
        }
        else if(root == nullptr)
        {
            return false;
        }
        else if(check(root, subRoot))
        {
            return true;
        }
        return traverse(root->left, subRoot) || traverse(root->right, subRoot);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        return traverse(root, subRoot);
    }
};
