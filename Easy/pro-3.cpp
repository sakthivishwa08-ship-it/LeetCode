/*Given the array nums, for each nums[i] find out how many numbers in the array are smaller than it. That is, for each nums[i] you have to count the number of valid j's such that j != i and nums[j] < nums[i].

Return the answer in an array.*/
class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        unordered_map<int,int> h;
                vector<int> ans;
        for(int i=0;i<nums.size();i++)
        {
            if(h[nums[i]]==0)
            for(int j=0;j<nums.size();j++)
            {
                if(i!=j && nums[j]<nums[i])h[nums[i]]++;
            }
            ans.push_back(h[nums[i]]);
        }
        return ans;
    }
};
