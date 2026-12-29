// Leetcode 199. Binary Tree Right Side View
// https://leetcode.com/problems/binary-tree-right-side-view/
// TC : O(n) where n is the number of nodes in the binary tree
// SC : O(n) where n is the number of nodes in the binary tree
// Difficulty : Medium
// Pattern : Tree Traversal, BFS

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
    vector<int> rightSideView(TreeNode* root) {
        if(root == nullptr)
        {
            return {};
        }

        queue<TreeNode*> q;
        vector<int> level;
        q.push(root);
        vector<int> res;

        while(!q.empty())
        {
            int s = q.size();
            while(s--)
            {
                TreeNode* curr = q.front();
                q.pop();
                level.push_back(curr->val);
                if(curr->left != nullptr)
                {
                    q.push(curr->left);
                }
                if(curr->right != nullptr)
                {
                    q.push(curr->right);
                }
            }

            int lastEle = level[level.size() - 1];
            res.push_back(lastEle);
            level.clear();
        }

        return res;
    }
};
