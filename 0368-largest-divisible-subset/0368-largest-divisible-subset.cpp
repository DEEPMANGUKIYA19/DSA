class Solution 
{
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) 
    {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        vector<int> dp(n, 1);
        vector<int> parent(n, -1);

        int maxi = 0;
        int lastindex = 0;

        for (int i = 0; i < n; i++) 
        {
            for (int j = 0; j < i; j++) 
            {
                if (nums[i] % nums[j] == 0 && dp[j] + 1 > dp[i]) 
                {
                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }

            if (dp[i] > maxi) 
            {
                maxi = dp[i];
                lastindex = i;
            }
        }

        vector<int> ans;

        while (lastindex != -1) 
        {
            ans.push_back(nums[lastindex]);
            lastindex = parent[lastindex];
        }

        return ans;
    }
};