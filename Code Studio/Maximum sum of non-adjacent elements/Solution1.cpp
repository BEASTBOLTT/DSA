#include <bits/stdc++.h>

int solveDP(vector<int> &nums, int n, vector<int> &dp)
{
    if (n < 0)
    {
        return 0;
    }
    if (n == 0)
    {
        return nums[0];
    }

    if (dp[n] != -1)
    {
        return dp[n];
    }

    int exc = solveDP(nums, n - 1, dp);
    int inc = solveDP(nums, n - 2, dp) + nums[n];

    dp[n] = max(inc, exc);

    return dp[n];
}
int maximumNonAdjacentSum(vector<int> &nums)
{
    int n = nums.size();

    vector<int> dp(n, -1);

    return solveDP(nums, n - 1, dp);
}