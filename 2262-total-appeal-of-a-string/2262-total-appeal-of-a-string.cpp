class Solution {
public:
    long long appealSum(string s) 
    {
        int n = s.size();

        vector<int> dp(n, 0), lastseen(26, -1);

        dp[0] = 1;
        lastseen[s[0] - 'a'] = 0;

        long long totalappeal = dp[0];

        for (int i = 1; i < n; i++) 
        {
            int currentchar = s[i] - 'a';

            dp[i] = dp[i - 1] + i - lastseen[currentchar];

            lastseen[currentchar] = i;

            totalappeal += dp[i];
        }

        return totalappeal;
    }
};