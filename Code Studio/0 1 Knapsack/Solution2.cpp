#include <bits/stdc++.h>

int knapsack(vector<int> weight, vector<int> value, int n, int maxWeight)
{
    vector<vector<int>> dp(n, vector<int>(maxWeight + 1, 0));

    for (int i = weight[0]; i <= maxWeight; i++)
    {
        if (weight[0] <= maxWeight)
        {
            dp[0][i] = value[0];
        }
        else
        {
            dp[0][i] = 0;
        }
    }

    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j <= maxWeight; j++)
        {
            int inc = 0;
            if (weight[i] <= j)
            {
                inc = value[i] + dp[i - 1][j - weight[i]];
            }

            int exc = dp[i - 1][j];

            dp[i][j] = max(inc, exc);
        }
    }

    return dp[n - 1][maxWeight];
}