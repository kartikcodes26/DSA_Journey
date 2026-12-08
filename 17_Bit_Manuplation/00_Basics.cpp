#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string decimalToBinary(int n)
{
    string res = "";
    while(n != 0)
    {
        if(n % 2 == 0) res.push_back('0');
        else res.push_back('1');

        n /= 2;
    }
    reverse(res.begin(), res.end());
    return res;
}

int binaryToDecimal(string n)
{
    int powT = 1;
    int res = 0;

    for(int i = n.size() - 1; i >= 0; i--)
    {
        if(n[i] == '1')
        {
            res += powT;
        }
        powT *= 2;
    }
    return res;
}

int onesComplement(int n)
{
    string bin = decimalToBinary(n);
    for(int i = 0; i < bin.size(); i++)
    {
        if(bin[i] == '0') bin[i] = '1';
        else bin[i] = '0';
    }
    return binaryToDecimal(bin);
}

int twosComplement(int num)
{
    string bin = decimalToBinary(num);

    // One complement
    for(int i = 0; i < bin.size(); i++)
    {
        if(bin[i] == '0') bin[i] = '1';
        else bin[i] = '0';
    }

    int carry = 0;
    if(bin[bin.size() - 1] == '1')
    {
        carry = 1;
        bin[bin.size() - 1] = '0';
    }
    else
    {
        bin[bin.size() - 1] = '1';
    }

    if(carry == 1)
    {
        for(int i = bin.size() - 2; i >= 0; i++)
        {
            if(bin[i] == '1') continue;
            bin[i] = '1';
            break;
        }
    }
    return binaryToDecimal(bin);
}

int main()
{
    cout << decimalToBinary(3) << endl;
    cout << binaryToDecimal("111") << endl;
    cout << onesComplement(15) << endl;
    cout << twosComplement(15);

    /*
    # Right Shift :
    10010 >> 1 ----> 1001 (0 goes out of the cliff)
    10011 >> 1 ----> 1001 (1 goes out of the cliff)

    Formula :
    x >> k = x / 2^k

    # Left Shift
    0000......011 << 1 ----> 00000....110 (0 goes out of the cliff)
    1000......011 << 1 ----> 10000....110 (1 goes out of the cliff)

    // Note : the first bit from the left is the sign bit, so if it is 1 then the number is negative and if it is 0 then the number is positive.

    // Max number : 2^31 - 1 = 2147483647
    // Min number : -2^31 = -2147483648
    */
    return 0;
}
