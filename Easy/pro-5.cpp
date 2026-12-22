/*You are given an integer array nums of length n.

A partition is defined as an index i where 0 <= i < n - 1, splitting the array into two non-empty subarrays such that:

Left subarray contains indices [0, i].
Right subarray contains indices [i + 1, n - 1].
Return the number of partitions where the difference between the sum of the left and right subarrays is even.*/
class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int count=0;
        for(int i=1;i<nums.size();i++)
        {
            int sum1=0,sum2=0;
            for(int j=0;j<nums.size();j++)
            {
                if(j<i)sum1+=nums[j];
                else sum2+=nums[j];
            }
            if((sum1-sum2)%2==0)count++;
        }
        return count;
    }
};
