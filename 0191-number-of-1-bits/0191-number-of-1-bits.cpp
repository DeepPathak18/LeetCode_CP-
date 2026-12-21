class Solution {
public:
    int hammingWeight(int n) {
        string ans="";
        
        while(n>0)
        {
            int r=n%2;
            ans+=r+'0';
            n/=2;
        }
        int cnt=0;
        reverse(ans.begin(),ans.end());
        for(int i=0;i<ans.size();i++)
        {
            if(ans[i]=='1')
            {
                cnt++;
            }
        }
        return cnt;
    }
};