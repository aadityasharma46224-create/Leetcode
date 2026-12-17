class Solution {
public:
    int total;
    vector<vector<int>>dp;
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
        if(dp[i][sum+total]!=-1)
        {
            return dp[i][sum+total];
        }
        int add = helper(v, t, i+1, (sum+v[i]), n);
        int minus = helper(v, t, i+1, (sum-v[i]), n);
        return dp[i][sum+total] = (minus + add);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        for(auto ele:nums)
        {
            total += ele;
        }
        dp.resize(n, vector<int>((2*total)+1, -1));
        return helper(nums, target, 0, 0, n);
    }
};