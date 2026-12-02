class Solution {
public:
    int fibtemp(int n)
    {
        if(n<=1)
        {
            return n;
        }
        return fibtemp(n-1)+fibtemp(n-2);
    }
    int fib(int n) {
    //     if(n<=1) 
    //     {
    //         return n;
    //     }

    // int prev2=0; 
    // int prev1=1;
    // int curr=0;
    // for (int i=2;i<=n;i++) 
    // {
    //     curr=prev1+prev2;
    //     prev2=prev1;
    //     prev1=curr;
    // }
    int ans=fibtemp(n);
    return ans;

    }
};