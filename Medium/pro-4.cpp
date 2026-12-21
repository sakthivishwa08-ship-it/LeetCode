/*Given an array of integers nums containing n + 1 integers where each integer is in the range [1, n] inclusive.

There is only one repeated number in nums, return this repeated number.

You must solve the problem without modifying the array nums and using only constant extra space.*/
class Solution {
public:
    int findDuplicate(vector<int>& nums){
       unordered_map<int,int> freq;
       for(int i=0;i<nums.size();i++)
       {
           freq[nums[i]]++;
           if(freq[nums[i]]==2)return nums[i];
       }
       return -1;
    }
};
