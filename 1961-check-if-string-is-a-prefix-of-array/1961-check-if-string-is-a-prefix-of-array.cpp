class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int m = s.length();
        int n = words.size();
        string ans = "";
        int i=0; 
        int k=0;
        while(i<m && k<n)
        {
            for(int j=0; j<words[k].size(); j++)
            {
                if(words[k][j]==s[i])
                {
                    ans += s[i];
                    i++;
                }
                else
                {
                    return false;
                }
            }
            k++;
        }
        if(s==ans)
        {
            return true;
        }
        return false;
    }
};