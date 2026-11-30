// Leetcode 948. Bag of Tokens
// Link: https://leetcode.com/problems/bag-of-tokens/
// Time Complexity : O(nlogn)
// Space Complexity : O(1)
// Approach : Greedy, Two Pointer, sorting
// Difficulty : Medium

class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int score = 0;
        int maxScore = 0;

        int left = 0;
        int right = tokens.size() - 1;

        sort(tokens.begin(), tokens.end());

        while(left <= right)
        {
            if(tokens[left] <= power)
            {
                score += 1;
                power -= tokens[left];
                left++;
            }
            else if(score > 0)
            {
                score -= 1;
                power += tokens[right];
                right--;
            }
            else
            {
                break;
            }
            maxScore = max(score, maxScore);
        }

        return maxScore;
    }
};
