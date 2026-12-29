// Leetcode 637. Average of Levels in Binary Tree
// https://leetcode.com/problems/average-of-levels-in-binary-tree/
// TC : O(n) where n is the number of nodes in the binary tree
// OC : O(n) where n is the number of nodes in the binary tree
// Difficulty : Easy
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
    vector<double> averageOfLevels(TreeNode* root) {
        if(root == nullptr) return {};

        deque<TreeNode*> q;
        q.push_back(root);
        vector<double> res;
        double avg = 0;

        while(!q.empty())
        {
            int lvlsize = q.size();
            int permlvlSize = lvlsize;

            // Make current level
            while(lvlsize--)
            {
                TreeNode* tmp = q.front();
                avg += tmp->val;
                q.pop_front();

                // Go to next level
                if(tmp->left != nullptr)
                {
                    q.push_back(tmp->left);
                }
                if(tmp->right != nullptr)
                {
                    q.push_back(tmp->right);
                }
            }

            // Update answer
            res.push_back(avg / permlvlSize);

            // Clear for further averages
            avg = 0;
        }

        return res;
    }
};
