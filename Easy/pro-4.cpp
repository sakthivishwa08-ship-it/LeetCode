/*You are given a string s consisting of lowercase English letters ('a' to 'z').

Your task is to:

Find the vowel (one of 'a', 'e', 'i', 'o', or 'u') with the maximum frequency.
Find the consonant (all other letters excluding vowels) with the maximum frequency.
Return the sum of the two frequencies.

Note: If multiple vowels or consonants have the same maximum frequency, you may choose any one of them. If there are no vowels or no consonants in the string, consider their frequency as 0.

The frequency of a letter x is the number of times it occurs in the string.*/
class Solution {
public:
    int maxFreqSum(string s) {
     unordered_map<char,int> freq;
     for(int i=0;i<s.length();i++)
     freq[s[i]]++;
     int max1=0,max2=0;
     for(int i=0;i<s.length();i++)
     {
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
        max1=max(max1,freq[s[i]]);
        else
        max2=max(max2,freq[s[i]]);
     }
     return max1+max2;
    }
};
