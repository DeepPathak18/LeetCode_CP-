class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int>anslist;
       map<int,int>mpp;
        
    for(int i=0;i<n;i++)
        {
           mpp[bulbs[i]]++;
        }
      
        for(auto &i:mpp)
            {
                if(i.second%2!=0)
                {
                   anslist.push_back(i.first); 
                }
            }
        sort(anslist.begin(),anslist.end());
        return anslist;
    }
};