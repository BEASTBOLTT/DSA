
int solve(int n, vector<int> &days, vector<int> &cost, int i, vector<int> &dp)
{
    if (i >= n)
    {
        return 0;
    }

    if (dp[i] != -1)
    {
        return dp[i];
    }

    int op1 = cost[0] + solve(n, days, cost, i + 1, dp);

    int j;
    for (j = i; j < n && days[j] < days[i] + 7; j++)
        ;

    int op2 = cost[1] + solve(n, days, cost, j, dp);

    for (j = i; j < n && days[j] < days[i] + 30; j++)
        ;

    int op3 = cost[2] + solve(n, days, cost, j, dp);

    dp[i] = min(op1, min(op2, op3));

    return dp[i];
}

int minimumCoins(int n, vector<int> days, vector<int> cost)
{
    vector<int> dp(n + 1, -1);

    return solve(n, days, cost, 0, dp);
}