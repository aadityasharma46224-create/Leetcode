class Solution {
public:
    int minCost(int n) {
        vector<int>dp;
        dp.push_back(0);
        for(int i=1; i<=n; i++)
        {
            int x = (i-1);
            dp.push_back(x+dp[i-1]);
        }
        return dp[n];
    }
};