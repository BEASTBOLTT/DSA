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

        vector<vector<int>> dp(mat.size(), vector<int>(mat[0].size(), -1));
        int maxi = 0;
        solve(0, 0, mat, dp, maxi);

        return maxi;
    }
};