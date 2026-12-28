class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>ill(n+1,0);
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(lights[i]>0)
            {
                int v=lights[i];
                int minidx=max(0,i-v);
                int maxidx=min(n-1,i+v);
               ill[minidx]++;
                if(maxidx+1<n)
                {
                    ill[maxidx+1]--;
                }
            }
        }
       
        for(int i=1;i<n;i++)
        {
            ill[i]+=ill[i-1];
        }
        for(int i=0;i<n;i++)
        {
           if(ill[i]==0)
           {
            int st=i;      
           
           
                while(i<n && ill[i]==0)
                {
                    
                   i++;
                }
                int len=i-st;
                ans+=(len+2)/3;
                i--;
           }
            }
        
    
    return ans;
        
    }
};