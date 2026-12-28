// Leetcode 137. Single Number II
// Link: https://leetcode.com/problems/single-number-ii/
// Time Complexity : 
// Space Complexity : 
// Approach : 
// Difficulty : Medium

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int count = 0;
        int ans = 0;
        for(int bitIndex = 0; bitIndex < 32; bitIndex++)
        {
            for(int j = 0; j < nums.size(); j++)
            {
                if(nums[j] & (1 << bitIndex))
                {
                    count++;
                }
            }
            if(count % 3 != 0)
            {
                ans = ans | (1 << bitIndex);
            }
            count = 0;
        }
        return ans;
    }
};