

int minimumCoins(int n, vector<int> days, vector<int> cost)
{
    vector<int> dp(n + 1, INT_MAX);

    dp[n] = 0;

    for (int i = n - 1; i >= 0; i--)
    {
        int op1 = cost[0] + dp[i + 1];

        int j;
        for (j = i; j < n && days[j] < days[i] + 7; j++)
            ;

        int op2 = cost[1] + dp[j];

        for (j = i; j < n && days[j] < days[i] + 30; j++)
            ;

        int op3 = cost[2] + dp[j];

        dp[i] = min(op1, min(op2, op3));
    }

    return dp[0];
}