class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        int i=0;
        while(i+1<s.size())
        {
            if((s[i]==(s[i+1]+1))||(s[i]==(s[i+1]-1)) || (s[i]=='z' && s[i+1]=='a') || (s[i]=='a' && s[i+1]=='z'))
            {
                s = s.erase(i,2);  //inbuilt funct which erase char at i and 1 other 
                if(i!=0)
                {
                    i--;
                }
            }
            else
            {
                i++;
            }
        }
        return s;
    }
};