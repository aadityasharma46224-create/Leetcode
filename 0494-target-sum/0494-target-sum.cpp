class Solution {
public:
    // vector<vector<int>>dp;
    int helper(vector<int>&v, int t, int i, int sum, int n)
    {
        if(i==n)
        {
            if(sum==t)
            {
                return 1;
            }
            else
            {
                return 0;
            }
        }
        // if(dp[i][sum]!=-1)
        // {
        //     return dp[i][sum];
        // }
        int add = helper(v, t, i+1, (sum+v[i]), n);
        int minus = helper(v, t, i+1, (sum-v[i]), n);
        return minus + add;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        // dp.resize(n, vector<int>(target+1, -1));
        return helper(nums, target, 0, 0, n);
    }
};