class Solution {
public:
    vector<vector<int>>dp;
    bool helper(int c, vector<int>&v, int i, int w, int n)
    {
        if(i==n)
        {
            if(c==w)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        if(dp[i][w]!=-1)
        {
            return dp[i][w];
        }
        if((w+v[i])>c)
        {
            return dp[i][w] = helper(c,v,i+1,w,n);
        }
        else
        {
            int take = helper(c, v, i+1, w+v[i], n);
            int leave = helper(c, v, i+1, w, n);
            return dp[i][w] = take || leave;
        }
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i=0; i<n; i++)
        {
            sum += nums[i];
        }
        if(sum%2!=0)
        {
            return false;
        }
        dp.resize(n, vector<int>((sum/2)+1,-1));
        return helper(sum/2, nums, 0, 0, n);
    }
};