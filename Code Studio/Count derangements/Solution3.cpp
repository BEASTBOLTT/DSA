#include <bits/stdc++.h>

#define MOD 1000000007

long long int countDerangements(int n)
{

    long long int prev2 = 0;
    long long int prev1 = 1;

    for (int i = 3; i <= n; i++)
    {

        long long int ans = (((i - 1) % MOD) * ((prev2 % MOD) + (prev1 % MOD))) % MOD;

        prev2 = prev1;
        prev1 = ans;
    }

    return prev1;
}