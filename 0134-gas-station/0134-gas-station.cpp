class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
    int total=0;  
    int curr=0; 
    int st=0; 
    for(int i=0;i<gas.size();i++) 
    {
        int net=gas[i]-cost[i];
        
        total+=net;
        curr+=net;
        if (curr<0) 
        {
            st=i+1;
            curr=0;
        }
    }

    return (total>=0) ? st:-1;
    }
};