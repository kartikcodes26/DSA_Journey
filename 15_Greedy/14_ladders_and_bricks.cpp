// Leetcode 1642. Furthest Building You Can Reach
// link : https://leetcode.com/problems/furthest-building-you-can-reach/
// Time Complexity : O(nlogn)
// Space Complexity : O(n)
// Approach : Greedy
// Difficulty : Medium

class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        priority_queue<int> pq;

        for(int i = 0; i <  heights.size() - 1; i++)
        {
            int diff = heights[i + 1] - heights[i];
            if (diff <= 0) continue;
            bricks -= diff;
            pq.push(diff);

            if(bricks < 0)
            {
                if(ladders > 0)
                {
                    bricks += pq.top();
                    pq.pop();
                    ladders--;
                }
                else
                {
                    return i;
                }
            }
        }
        return heights.size() - 1;
    }
};
