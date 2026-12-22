/*Given an integer n, return the number of structurally unique BST's (binary search trees) which has exactly n nodes of unique values from 1 to n.*/
class Solution {
public:
    int numTrees(int n) {
          return ncr(2*n,n)/(n+1);
    }
  long long ncr(int n,int r)
    {
          r=min(r,n-r);
         long long ans=1;
          for(int i=1;i<=r;i++)
          {
             ans=ans*(n-r+i)/i;
          }
          return ans;
    }
};
