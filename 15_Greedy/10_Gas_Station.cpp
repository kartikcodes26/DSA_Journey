// Leetcode 134. Gas Station
// link : https://leetcode.com/problems/gas-station/
// Time Complexity : O(n)
// Space Complexity : O(n)
// Approach : Greedy
// Difficulty : Medium

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int gasSum = accumulate(gas.begin(), gas.end(), 0);
        int costSum = accumulate(cost.begin(), cost.end(), 0);
        if(gasSum < costSum) return -1;

        vector<int> net(gas.size());
        for(int i = 0; i < gas.size(); i++)
        {
            net[i] = gas[i] - cost[i];
        }

        int maxSum = INT_MIN;
        int start = 0;
        int sum = 0;
        for(int i = 0; i < gas.size(); i++)
        {
            sum += net[i];
            if(sum < 0)
            {
                start = i + 1;
                sum = 0;
            }
        }
        return start;
    }
};
