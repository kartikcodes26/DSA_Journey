// Leetcode 29. Divide Two Integers
// Link: https://leetcode.com/problems/divide-two-integers/
// Time Complexity : 
// Space Complexity : 
// Approach : 
// Difficulty : Medium

class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == divisor) return 1;

        bool sign = (dividend < 0) ^ (divisor < 0);

        long long n = abs((long long)dividend);
        long long d = abs((long long)divisor);
        long long ans = 0;

        while (n >= d) 
        {
            int count = 0;
            while (n >= (d << (count + 1))) 
            {
                count++;
            }
            ans += (1LL << count);
            n -= (d << count);
        }

        if (ans == (1LL << 31) && !sign) return INT_MAX;
        if (ans == (1LL << 31) && sign) return INT_MIN;

        return sign ? -ans : ans;
    }
};
