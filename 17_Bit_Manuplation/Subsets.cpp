// Leetcode 78. Subsets
// Link: https://leetcode.com/problems/subsets/
// Time Complexity : 
// Space Complexity : 
// Approach : 
// Difficulty : Medium

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        int n = nums.size();
        int totalSubsets = 1 << n;
        
        for (int i = 0; i < totalSubsets; i++) 
        {
            vector<int> list;
            for (int j = 0; j < n; j++) 
            {
                if (i & (1 << j)) 
                {
                    list.push_back(nums[j]);
                }
            }
            res.push_back(list);
        }
        return res;
    }
};
