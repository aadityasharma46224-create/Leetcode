class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        string ans="";
        int n = s.size();
        int prev = 0;
        int sol = 0;
        unordered_map<char,int>mp;
        for(int i=0; i<n; i++)
        {
            while(mp.find(s[i])!=mp.end())
            {
                mp.erase(s[prev]);
                ans.erase(0,1);
                prev++;
            }
            mp[s[i]]=i;
            ans = ans + s[i];
            int p = ans.size();
            sol = max(p, sol);
        }
        return sol;
    }
};