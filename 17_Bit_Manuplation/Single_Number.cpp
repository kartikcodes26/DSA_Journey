// Leetcode 136. Single Number
// Link: https://leetcode.com/problems/single-number/
// Time Complexity : 
// Space Complexity : 
// Approach : 
// Difficulty : Easy

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int res = 0;
        for(auto ele : nums)
        {
            res = res ^ ele;
        }
        return res;
    }
};