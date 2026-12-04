class Solution {
public:
    int totalWaviness(int num1, int num2) {
        int ans = 0;
        for(int i=num1; i<=num2; i++)
        {
            string x = to_string(i);
            int n = x.size();
            for(int j=1; j<n-1; j++)
            {
                if((x[j]>x[j-1])&&(x[j]>x[j+1]))
                {
                    ans++;
                }
                if((x[j]<x[j-1])&&(x[j]<x[j+1]))
                {
                    ans++;
                }
            }
        }
        return ans;
    }
};