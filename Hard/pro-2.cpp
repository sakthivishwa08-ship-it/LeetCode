/*Given an integer n, count the total number of digit 1 appearing in all non-negative integers less than or equal to n.*/
class Solution {
public:
   long long  countDigitOne(long long n) {
    long long ans=0;
    long long p=1;
      while(p<=n)
      {
          long long higher=n/(p*10);
          long long lower=(n/p)%10;
           if(lower==1)lower=n%p+1;
           else if(lower>1)lower=p;
           else lower=0;
           ans+=(higher*p+lower);
           if(p>n/10)break;
           p*=10;
      }
      return ans;
    }
};
