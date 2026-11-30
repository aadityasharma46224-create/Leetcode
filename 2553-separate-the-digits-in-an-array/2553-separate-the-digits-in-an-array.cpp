class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        int n = nums.size();
        vector<int>v;
        for(int i=n-1; i>=0; i--)
        {
            int x = nums[i];
            while(x>0)
            {
                int r = x%10;
                v.push_back(r);
                x = x/10;
            }
        }
        reverse(v.begin(),v.end());
        return v;
    }
};