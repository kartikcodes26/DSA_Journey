// Leetcode 2220. Minimum Bit Flips to Convert Number
// Link: https://leetcode.com/problems/minimum-bit-flips-to-convert-number/
// Time Complexity : O(31)
// Space Complexity : O(1)
// Approach : Bit Manuplation
// Difficulty : Easy

class Solution {
public:
    int minBitFlips(int start, int goal) {
        int ans = start ^ goal;
        int count = 0;
        for(int i = 0; i < 31; i++)
        {
            if(ans & (1 << i))
            {
                count++;
            }
        }

        return count;
    }
};