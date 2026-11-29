// Leetcode 763. Partition Labels
// link : https://leetcode.com/problems/partition-labels/
// Time Complexity : O(n)
// Space Complexity : O(26) ≈ O(1)
// Approach : Greedy
// Difficulty : Medium

class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> last(26, 0);
        vector<int> res;
        int start = 0;
        int end = 0;

        for(int i = 0; i < s.size(); i++)
        {
            last[s[i] - 'a'] = i;
        }

        for(int i = 0; i < s.size(); i++)
        {
            end = max(end, last[s[i] - 'a']);

            if(i == end)
            {
                res.push_back(end - start + 1);
                start = ++end;
            }
        }
        return res;
    }
};
