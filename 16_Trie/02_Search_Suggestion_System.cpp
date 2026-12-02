// Leetcode 1268. Search Suggestions System
// Link: https://leetcode.com/problems/search-suggestions-system/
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

struct trie {
    trieNode* root;

    trie() {
        root = new trieNode();
    }

    void insert(string s)
    {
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

    vector<string> startsWith(string prefix)
    {
        trieNode *curr = root;
        vector<string> result;
        for(auto ch : prefix)
        {
            int index = ch - 'a';
            if(curr->children[index] == nullptr)
                return {};

            curr = curr->children[index];
        }
        dfs(curr, prefix, result);
        return result;
    }

    void dfs(trieNode *trie, string pre, vector<string> &result)
    {
        if(result.size() == 3)
            return;
        if(trie->isEnd)
            result.push_back(pre);

        for(int i = 0; i < 26; i++)
        {
            if(trie->children[i])
            {
                dfs(trie->children[i], pre + (char)(i + 'a'), result);
            }
        }
    }
};

class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        trie trie;
        vector<vector<string>> result;
        for(auto product : products)
        {
            trie.insert(product);
        }
        string prefix;

        for(auto ch : searchWord)
        {
            prefix += ch;
            result.push_back(trie.startsWith(prefix));
        }

        return result;

    }
};
