#include <bits/stdc++.h>

int countDistinctWays(int nStairs)
{
    int MOD = 1e9 + 7;
    int prev1 = 1;
    int prev2 = 1;
    int curr;
    for (int i = 2; i <= nStairs; i++)
    {
        curr = (prev1 + prev2) % MOD;
        prev1 = prev2;
        prev2 = curr;
    }

    return prev2;
}