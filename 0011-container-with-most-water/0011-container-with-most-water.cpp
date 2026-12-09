class Solution {
public:
    int maxArea(vector<int>& height) {
    int maxwater=0;
    int width,ht,area;
    int lp=0,rp=height.size()-1;
    while (lp<rp)
    {
        width=rp-lp;
        ht=min(height[lp],height[rp]);
            area=ht*width;
            maxwater=max(maxwater,area);
            height[lp]<height[rp]?lp++:rp--;
    }
     return maxwater;
    }
    
};