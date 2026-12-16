class Solution
{
public:
    int minSideJumps(vector<int> &obstacles)
    {
        int n = obstacles.size();
        vector<int> curr(4, INT_MAX);
        vector<int> next(4, INT_MAX);
        next[0] = 0;
        next[1] = 0;
        next[2] = 0;
        next[3] = 0;
        for (int k = n - 2; k >= 0; k--)
        {
            for (int i = 1; i <= 3; i++)
            {
                if (obstacles[k + 1] != i)
                {
                    curr[i] = next[i];
                }
                else
                {
                    int ans = 1e9;
                    for (int j = 1; j <= 3; j++)
                    {
                        if (i != j && obstacles[k] != j)
                        {
                            ans = min(ans, 1 + next[j]);
                        }
                    }
                    curr[i] = ans;
                }
            }
            next = curr;
        }

        return min(next[1] + 1, min(next[2], next[3] + 1));
    }
};