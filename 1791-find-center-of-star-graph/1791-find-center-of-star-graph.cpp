class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        map<int,int>mpp;
        for(int i=0;i<n;i++)
        {
            // int node1=;
            // int node2=;
            mpp[edges[i][0]]++;
            mpp[edges[i][1]]++;
        }
        for(auto &it:mpp)
        {
            if(it.second==n)
            {
                return it.first;
            }
        }
        return 0;
    }
};