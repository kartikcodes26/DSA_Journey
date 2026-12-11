// Problem Name : Set Kth Bit
// Link : https://practice.geeksforgeeks.org/problems/set-kth-bit-1587115621/1
// TC : O(1)
// SC : O(1)
// Approach : Bit Manipulation
// Difficulty : Easy

class Solution {
  public:
    int setKthBit(int n, int k) {
        return n | (1 << k);
    }
};
