/*Given an integer array nums, rotate the array to the right by k steps, where k is non-negative.*/
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int> v;
        k=k%nums.size();
        v.insert(v.end(),nums.end()-k,nums.end());
        nums.erase(nums.end()-k,nums.end());
        nums.insert(nums.begin(),v.begin(),v.end());
    }
};
 
