class Solution {
public:
    int secondHighest(string s) {
        set<int>st; 
        for(int i=0;i<s.length();i++)
        {
            if(s[i]>='0' && s[i]<='9')
            {
                st.insert(s[i]-'0');
            }
        }
        if(st.size()<2) 
        {
            return -1;
        }
        return *next(st.rbegin());;
    }
};