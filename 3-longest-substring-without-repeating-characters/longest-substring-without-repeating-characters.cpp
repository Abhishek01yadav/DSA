class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0,r=0,maxlen=0;
   vector<int>hash(256,-1);

        while(r < s.size()){
           //violating condn
            if(hash[s[r]]!=-1 && hash[s[r]] >=l){
                l=hash[s[r]]+1;
            }
           int currlen=r-l+1;
           
            maxlen=max(maxlen,currlen);
              hash[s[r]]=r;
            r++;

        }
        return maxlen;
    }
};