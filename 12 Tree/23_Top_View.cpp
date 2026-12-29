// gfg problem name : Top View of Binary Tree
// link : https://practice.geeksforgeeks.org/problems/top-view-of-binary-tree/1
// TC : O(n) where n is the number of nodes in the binary tree
// SC : O(n) where n is the number of nodes in the binary tree
// Difficulty : Medium
// Pattern : Tree Traversal, BFS

/*
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    vector<int> topView(Node *root) {
        // code here
        queue<pair<Node*, int>> q; // {Node, Vertical Level}
        map<int, int> mp; // {Level, first_Value}
        q.push({root, 0});

        while(!q.empty())
        {
            Node* curr = q.front().first;
            int level = q.front().second;
            q.pop();
            if(mp.find(level) == mp.end())
            {
                mp[level] = curr->data;
            }
            if(curr->left != nullptr)
            {
                q.push({curr->left, level - 1});
            }
            if(curr->right != nullptr)
            {
                q.push({curr->right, level + 1});
            }
        }

        vector<int> res;
        for(auto &ele : mp)
        {
            res.push_back(ele.second);
        }
        return res;
    }
};
