// Leetcode 1832. Check if the Sentence Is Pangram
// Link: https://leetcode.com/problems/check-if-the-sentence-is-pangram/
// Time Complexity : 
// Space Complexity : 
// Approach : 
// Difficulty : Easy

class Solution {
public:
    bool checkIfPangram(string sentence) {
        unordered_map<char, int> mp;
        for(char c : sentence)
        {
            mp[c]++;
        }
        return mp.size() == 26 ? true : false;
    }
};