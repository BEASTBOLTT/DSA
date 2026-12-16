class Solution
{
public:
    int minSideJumps(vector<int> &obstacles)
    {
        int n = obstacles.size();
        vector<vector<int>> dp(4, vector<int>(n, 1e9));
        dp[0][n - 1] = 0;
        dp[1][n - 1] = 0;
        dp[2][n - 1] = 0;
        dp[3][n - 1] = 0;
        for (int k = n - 2; k >= 0; k--)
        {
            for (int i = 1; i <= 3; i++)
            {
                if (obstacles[k + 1] != i)
                {
                    dp[i][k] = dp[i][k + 1];
                }
                else
                {
                    int ans = 1e9;
                    for (int j = 1; j <= 3; j++)
                    {
                        if (i != j && obstacles[k] != j)
                        {
                            ans = min(ans, 1 + dp[j][k + 1]);
                        }
                    }
                    dp[i][k] = ans;
                }
            }
        }

        return min(dp[1][0] + 1, min(dp[2][0], dp[3][0] + 1));
    }
};