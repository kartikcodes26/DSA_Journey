// Trie Basics
// Video reffered : https://youtu.be/YNPjanKJio4?si=jrYb-ze3oVabrO_x
// Difficulty : Medium
// Time Complexity : O(n) for insert, search and startsWith

#include <iostream>
using namespace std;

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

int main()
{
    trie trie;

    // Insert words
    trie.insert("apple");
    trie.insert("app");
    trie.insert("bat");


    cout << "Search apple: " << trie.search("apple") << endl;
    cout << "Search app: " << trie.search("app") << endl;
    cout << "Search ap: " << trie.search("ap") << endl;
    cout << "Search bat: " << trie.search("bat") << endl;
    cout << "Search cat: " << trie.search("cat") << endl;

    cout << "\n";

    cout << "Prefix ap: " << trie.startsWith("ap") << endl;
    cout << "Prefix app: " << trie.startsWith("app") << endl;
    cout << "Prefix ba: " << trie.startsWith("ba") << endl;
    cout << "Prefix ca: " << trie.startsWith("ca") << endl;

    return 0;
}
