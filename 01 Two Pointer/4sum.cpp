// Leetcode 18. 4Sum
// Link: https://leetcode.com/problems/4sum/
// Time Complexity : O(nlogn + n^3)
// Space Complexity : O(1)
// Approach : Two Pointers
// Difficulty : Medium

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        for(int i = 0; i < nums.size(); i++)
        {
            if(i > 0 && nums[i] == nums[i - 1]) continue;
            for(int j = i + 1; j < nums.size(); j++)
            {
                if(j > i + 1 && nums[j] == nums[j - 1]) continue;
                int k = j + 1;
                int l = n - 1;

                while(k < l)
                {
                    long long int sum = 0LL + nums[i] + nums[j] + nums[k] + nums[l];
                    if(sum == target)
                    {
                        res.push_back({nums[i], nums[j], nums[k], nums[l]});
                        k++;
                        l--;
                        while(k < l && nums[k] == nums[k - 1]) k++;
                        while(k < l && nums[l] == nums[l + 1]) l--;
                    }
                    else if(sum < target)
                    {
                        k++;
                    }
                    else if(sum > target)
                    {
                        l--;
                    }
                }
            }
        }
        return res;
    }
};