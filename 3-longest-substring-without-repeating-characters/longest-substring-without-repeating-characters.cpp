class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0,r=0,maxlen=0;
        unordered_map<char,int>mp;

        while(r < s.size()){
           
            if(mp.count(s[r])){
                if(mp[s[r]] >= l)
                {

                
                l=mp[s[r]]+1;
                }
            

            }
           
            int len=r-l+1;
            maxlen=max(maxlen,len);
              mp[s[r]]=r;
            r++;

        }
        return maxlen;
    }
};