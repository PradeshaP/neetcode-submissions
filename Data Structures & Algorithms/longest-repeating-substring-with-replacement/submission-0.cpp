class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int>hash(256,0);
        int n=s.size();
        int left=0,right=0,maxf=0,len=0;
        while(right<n)
        {
             hash[s[right]]++;
            maxf=max(maxf,hash[s[right]]);
            if((right-left+1)-maxf>k)
            {
                hash[s[left]]--;
                left++;
            }
            if((right-left+1)-maxf<=k)
            {
                len=max(len,right-left+1);
            }
           
            right++;
        }
        return len;
    }
};
