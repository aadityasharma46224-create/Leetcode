class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long product = 1;
        int idx = n-1;
        int inidx = 0;
        for(int i=0; i<2; i++)
        {
            if(abs(nums[inidx])>abs(nums[idx]))
            {
                product = product*nums[inidx];
                inidx++;
            }
            else
            {
                product *= nums[idx];
                idx--;
            }
        }
        if(product == 0)
        {
            return 0;
        }
        else if(product<0)
        {
            product *= (-100000);
        }
        else
        {
            product *= 100000;
        }
        return product;
    }
};