class Solution
{
public:
    int solve(int i, int j, vector<vector<int>> &mat, vector<vector<int>> &dp, int &maxi)
    {
        if (i >= mat.size() || j >= mat[0].size())
        {
            return 0;
        }
        if (dp[i][j] != -1)
        {
            return dp[i][j];
        }

        int right = solve(i, j + 1, mat, dp, maxi);
        int diagonal = solve(i + 1, j + 1, mat, dp, maxi);
        int down = solve(i + 1, j, mat, dp, maxi);

        if (mat[i][j] == 1)
        {
            dp[i][j] = 1 + min(right, min(diagonal, down));
            maxi = max(dp[i][j], maxi);
        }
        else
        {
            dp[i][j] = 0;
        }
        return dp[i][j];
    }
    int maxSquare(vector<vector<int>> &mat)
    {
        int row = mat.size();
        int col = mat[0].size();
        vector<int> cur(col + 1, 0);
        vector<int> next(col + 1, 0);
        int maxi = 0;

        for (int i = row - 1; i >= 0; i--)
        {
            for (int j = col - 1; j >= 0; j--)
            {
                int right = cur[j + 1];
                int diagonal = next[j + 1];
                int down = next[j];

                if (mat[i][j] == 1)
                {
                    cur[j] = 1 + min(right, min(diagonal, down));
                    maxi = max(cur[j], maxi);
                }
                else
                {
                    cur[j] = 0;
                }
            }
            next = cur;
        }

        return maxi;
    }
};