class Solution {
public:
    int maxArea(vector<int>& height) {
       int maxwater=0,lp=0,rp=height.size()-1;
       while(lp<rp){
        int width=rp-lp;
        int area=width*min(height[lp],height[rp]);
        maxwater=max(maxwater,area);
        height[lp]>height[rp] ? rp-- : lp++;
       }
       return maxwater;
    }
};
