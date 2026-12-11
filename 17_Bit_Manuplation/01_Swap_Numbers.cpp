// gfg problem name : Swap Numbers
// link : https://practice.geeksforgeeks.org/problems/swap-numbers-without-using-temporary-variable/0
// TC : O(1)
// SC : O(1)
// Approach : Using Bit Manipulation
// Difficulty : Easy

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    // code here
    a = a ^ b;
    b = a ^ b; // (a ^ b) ^ b = a, b = a
    a = a ^ b; // (a ^ b) ^ b = a ^ b ^ a = b, a = b

    cout << a << " " << b;
    return 0;
}
