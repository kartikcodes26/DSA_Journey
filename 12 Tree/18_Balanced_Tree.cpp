// Leetcode problem no : 110
// https://leetcode.com/problems/balanced-binary-tree/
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
    vector<int> h;
    int height(TreeNode* root)
    {
        if(root == nullptr)
        {
            return 0;
        }
        int lh = height(root->left);
        if(lh == -1) return -1;

        int rh = height(root->right);
        if(rh == -1) return -1;

        if(abs(lh - rh) > 1) return -1;

        return 1 + max(lh, rh);
        return 0;
    }

    bool isBalanced(TreeNode* root) {
        return height(root) == -1 ? false : true;
    }
};
