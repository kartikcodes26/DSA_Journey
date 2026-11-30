// Leetcode 208. Implement Trie (Prefix Tree)
// Link: https://leetcode.com/problems/implement-trie-prefix-tree/
// Time Complexity : O(n) for insert, search and startsWith
// Space Complexity : O(n) for insert, search and startsWith
// Approach : Trie
// Difficulty : Medium

struct trieNode {
    trieNode* children[26];
    bool isEnd;

    trieNode() {
        for(int i = 0; i < 26; i++)
        {
            children[i] = nullptr;
        }
        isEnd = false;
    }
};

class Trie {
public:
    trieNode* root;

    Trie() {
        root = new trieNode();
    }

    void insert(string s) {
        trieNode* curr = root;
        for(char ch : s)
        {
            int index = ch - 'a';
            if(curr->children[index] == nullptr)
            {
                curr->children[index] = new trieNode();
            }

            curr = curr->children[index];
        }

        curr->isEnd = true;
    }

    bool search(string s)
    {
        trieNode *curr = root;

        for(auto ch : s)
        {
            int index = ch - 'a';
            if(curr->children[index] == nullptr)
                return false;

            curr = curr->children[index];
        }

        return curr->isEnd;
    }

    bool startsWith(string prefix)
    {
        trieNode *curr = root;

        for(auto ch : prefix)
        {
            int index = ch - 'a';
            if(curr->children[index] == nullptr)
                return false;

            curr = curr->children[index];
        }

        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
