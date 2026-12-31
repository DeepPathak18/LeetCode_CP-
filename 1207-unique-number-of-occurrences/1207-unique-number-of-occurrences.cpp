class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int n=arr.size();
        map<int,int>mpp;
        map<int,int>mpp2;
        for(int i=0;i<n;i++)
        {
            mpp[arr[i]]++;
            
        }
        for(auto& it:mpp) 
        {
            mpp2[it.second]++;
        }
        for(auto& it:mpp2) 
        {
            if(it.second>1) 
            {
                return false;
            }
        }
    return true;
    }
};