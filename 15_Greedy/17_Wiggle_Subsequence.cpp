// Leetcode 376. Wiggle Subsequence
// Link: https://leetcode.com/problems/wiggle-subsequence/
// Time Complexity : O(n)
// Space Complexity : O(1)
// Approach : Greedy
// Difficulty : Medium

class Solution {
public:
    int wiggleMaxLength(vector<int>& nums) {
        if(nums.size() <= 1) return nums.size();
        int up = 1;
        int down = 1;
        for(int i = 0; i < nums.size() - 1; i++)
        {
            if(nums[i] < nums[i + 1])
            {
                // uphill case
                up = down + 1;
            }
            else if(nums[i] > nums[i + 1])
            {
                // downhill case
                down = up + 1;
            }
        }

        return max(up, down);
    }
};
