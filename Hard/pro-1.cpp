/*Given n non-negative integers representing an elevation map where the width of each bar is 1, compute how much water it can trap after raining.*/
class Solution {
public:
    int trap(vector<int>& height) {
        int totalWater=0;
        vector<int> leftMax(height.size());
        int prefMax=0;
        vector<int> rightMax(height.size());
        int suffMax=0;
        for(int i=0;i<height.size();i++)
        {
            prefMax=max(prefMax,height[i]);
            leftMax[i]=prefMax;
        }
          for(int i=height.size()-1;i>=0;i--)
        {
            suffMax=max(suffMax,height[i]);
            rightMax[i]=suffMax;
        }
        for(int i=0;i<height.size();i++)
        {
            int water=min(leftMax[i],rightMax[i])-height[i];
            if(water>0)totalWater+=water;
        }
        return totalWater;
    }
};
