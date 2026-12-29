// gfg problem name : Left View of Binary Tree
// link : https://practice.geeksforgeeks.org/problems/left-view-of-binary-tree
// TC : O(n) where n is the number of nodes in the binary tree
// SC : O(n) where n is the number of nodes in the binary tree
// Difficulty : Medium
// Pattern : Tree Traversal, BFS


/* Structure of Binary Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    vector<int> leftView(Node *root) {
        if(root == nullptr)
        {
            return {};
        }

        queue<Node*> q;
        vector<int> level;
        q.push(root);
        vector<int> res;

        while(!q.empty())
        {
            int s = q.size();
            while(s--)
            {
                Node* curr = q.front();
                q.pop();
                level.push_back(curr->data);
                if(curr->left != nullptr)
                {
                    q.push(curr->left);
                }
                if(curr->right != nullptr)
                {
                    q.push(curr->right);
                }
            }

            int firstEle = level[0];
            res.push_back(firstEle);
            level.clear();
        }

        return res;
    }
};
