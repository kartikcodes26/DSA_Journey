// Leetcode 665. Non-decreasing Array
// link : https://leetcode.com/problems/non-decreasing-array/
// Time Complexity : O(n)
// Space Complexity : O(1)
// Approach : Greedy
// Difficulty : Medium

class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        int fault = 0;
        for(int i = 0; i < nums.size() - 1; i++)
        {
            if(nums[i] > nums[i + 1])
            {
                fault++;
                if(fault == 2) return false;

                if(i == 0 || nums[i - 1] <= nums[i + 1])
                {
                    nums[i] = nums[i + 1];
                }
                else
                {
                    nums[i + 1] = nums[i];
                }
            }
        }
        return true;
    }
};
