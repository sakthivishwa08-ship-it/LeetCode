/*You are given an integer array height of length n. There are n vertical lines drawn such that the two endpoints of the ith line are (i, 0) and (i, height[i]).

Find two lines that together with the x-axis form a container, such that the container contains the most water.

Return the maximum amount of water a container can store.

Notice that you may not slant the container.*/
class Solution {
public:
    int maxArea(vector<int>& height) {
        int water,maxwater=0;
        int left=0,right=height.size()-1;
        while(right>left)
        {
            water=min(height[right],height[left])*(right-left);
            maxwater=max(maxwater,water);
            if(height[right]>height[left])left++;
            else right--;
        }
      return maxwater;
    }
};
