// Leetcode 2974. Minimum Number Game
// Link: https://leetcode.com/problems/minimum-number-game/
// Time Complexity : 
// Space Complexity : 
// Approach : 
// Difficulty : Easy

class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size(); i = i + 2)
        {
            swap(nums[i], nums[i + 1]);
        }

        return nums;
    }
};