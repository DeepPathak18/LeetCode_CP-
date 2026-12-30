class Solution {
public:
    bool canSortArray(vector<int>& nums) {
        int prevmax=0;
        int currmin=nums[0];
        int currmax=nums[0];
        int currbits=__builtin_popcount(nums[0]);
        int n=nums.size();
        for(int i=1;i<n;++i) 
        {
            int bits= __builtin_popcount(nums[i]);
            if(bits==currbits) 
            {
                
                currmin=min(currmin,nums[i]);
                currmax=max(currmax,nums[i]);
            } 
            else 
            {
                
                if(currmin<prevmax) 
                {
                    return false;
                }
                prevmax=currmax;
                currmin=nums[i];
                currmax=nums[i];
                currbits=bits;
            }
        }
        return currmin >= prevmax;
    }
};