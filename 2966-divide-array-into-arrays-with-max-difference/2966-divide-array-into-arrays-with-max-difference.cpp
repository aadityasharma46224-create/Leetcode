class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        int x = n/3;
        for(int i=0; i<x; i++)
        {
            vector<int>v;
            for(int j=0; j<3; j++)
            {
                v.push_back(nums[(3*i)+j]);
            }
            if(((v[1]-v[0])<=k)&&((v[2]-v[0])<=k))
            {
                ans.push_back(v);
            }
            else
            {
                ans.clear();
                break;
            }
        }
        return ans;
    }
};