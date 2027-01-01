// Leetcode 2114. Maximum Number of Words Found in Sentences
// Link: https://leetcode.com/problems/maximum-number-of-words-found-in-sentences/
// Time Complexity : 
// Space Complexity : 
// Approach : 
// Difficulty : Easy

class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int words = 1;
        int res = INT_MIN;
        for(string sentence : sentences)
        {
            for(int i = 0; i < sentence.size(); i++)
            {
                if(sentence[i] == ' ')
                {
                    words++;
                }
            }
            res = max(res, words);
            words = 1;
        }
        return res;
    }
};