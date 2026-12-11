// gfg problem name : Check Kth Bit
// Link : https://practice.geeksforgeeks.org/problems/check-whether-k-th-bit-is-set-or-not-1587115620/1
// TC : O(1)
// SC : O(1)
// Approach : Bit Manipulation
// Difficulty : Easy

class Solution {
  public:
    bool checkKthBit(int n, int k) {
        if((n & (1LL << k)) != 0)
        {
            return true;
        }
        return false;
    }
};
