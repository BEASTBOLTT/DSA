class Solution
{
public:
    int solve(int curPos, int curLane, vector<int> &obstacles, vector<vector<int>> &dp)
    {
        if (curPos == obstacles.size() - 1)
        {
            return 0;
        }

        if (dp[curLane][curPos] != -1)
        {
            return dp[curLane][curPos];
        }

        if (obstacles[curPos + 1] != curLane)
        {
            return solve(curPos + 1, curLane, obstacles, dp);
        }
        else
        {
            int ans = INT_MAX;
            for (int i = 1; i <= 3; i++)
            {
                if (curLane != i && obstacles[curPos] != i)
                {
                    ans = min(ans, 1 + solve(curPos, i, obstacles, dp));
                }
            }
            dp[curLane][curPos] = ans;
        }
        return dp[curLane][curPos];
    }

    int minSideJumps(vector<int> &obstacles)
    {
        vector<vector<int>> dp(4, vector<int>(obstacles.size(), -1));

        return solve(0, 2, obstacles, dp);
    }
};