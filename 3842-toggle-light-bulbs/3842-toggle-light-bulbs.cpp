class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int>st;
        int n = bulbs.size();
        for(int i=0; i<n; i++)
        {
            if(st.find(bulbs[i])!=st.end())
            {
                st.erase(bulbs[i]);
            }
            else
            {
                st.insert(bulbs[i]);
            }
        }
        vector<int>ans;
        for(auto i:st)
        {
            ans.push_back(i);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};