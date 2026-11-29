// gfg problem name : Min Cost to Connect Ropes
// link : https://practice.geeksforgeeks.org/problems/minimum-cost-of-ropes-1587115620/1
// Time Complexity : O(nlogn)
// Space Complexity : O(n)
// Approach : Greedy
// difficulty : Medium

class Solution {
  public:
    int minCost(vector<int>& arr) {
        // code here
        priority_queue<int, vector<int>, greater<int>> pq;
        int cost = 0;
        int sum = 0;
        for(int i = 0; i < arr.size(); i++)
        {
            pq.push(arr[i]);
        }
        while(!pq.empty())
        {
            int a = pq.top();
            pq.pop();
            if(pq.empty()) break;
            int b = pq.top();
            pq.pop();
            sum = a + b;
            cost += a + b;
            pq.push(sum);

        }
        return cost;
    }
};
