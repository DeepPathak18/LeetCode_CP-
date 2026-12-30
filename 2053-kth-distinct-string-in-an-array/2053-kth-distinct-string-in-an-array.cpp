class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // string ans="";
        // int n=arr.size();
        map<string,int>mpp;
        for(string &st:arr)
        {
            mpp[st]++;
        }
        for(string &st:arr)
        {
            if(mpp[st]==1)
            {
                k--;
                if(k==0)
                {
                    return st;
                }
            }
        }
        return "";
    }
};