#include <bits/stdc++.h>

int knapsack(vector<int> weight, vector<int> value, int n, int maxWeight)
{
    vector<vector<int>> dp(n, vector<int>(maxWeight + 1, 0));
    vector<int> prev(maxWeight + 1, 0);
    vector<int> curr(maxWeight + 1, 0);

    for (int i = weight[0]; i <= maxWeight; i++)
    {
        if (weight[0] <= maxWeight)
        {
            prev[i] = value[0];
        }
        else
        {
            prev[i] = 0;
        }
    }

    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j <= maxWeight; j++)
        {
            int inc = 0;
            if (weight[i] <= j)
            {
                inc = value[i] + prev[j - weight[i]];
            }

            int exc = prev[j];

            curr[j] = max(inc, exc);
        }

        prev = curr;
    }

    return prev[maxWeight];
}