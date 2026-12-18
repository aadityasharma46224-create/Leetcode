class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        vector<int>dp(n, 1);
        for(int i=1; i<n; i++)
        {
            int cnt = 1;
            for(int j=i-1; j>=0; j--)
            {
                if((nums[i]%nums[j])==0)
                {
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
        }
        int maxi=-1;
        int ans=-1;
        for(int i=0; i<n; i++)
        {
            if(dp[i]>=maxi)
            {
                maxi = dp[i];
                ans = nums[i];
            }
        }

        priority_queue<pair<int,int>>pq;
        for(int i=0; i<n; i++)
        {
            pq.push({dp[i], nums[i]});
        }
        vector<int>res;
        while(pq.size()>0)
        {
            auto x = pq.top();
            if((ans%x.second)==0)
            {
                res.push_back(x.second);
                ans = x.second;   
            }
            pq.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};