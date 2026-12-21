class Solution {
public:
bool isvowel(char ch){
    ch=tolower(ch);
    if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') return true;
    return false;
}
    bool halvesAreAlike(string s) {
         int n=s.size();
        
     
        int cnt1=0,cnt2=0;
        for(int i=0;i<n/2;i++){
            if(isvowel(s[i])) cnt1++;
            
        }
          for(int i=n/2;i<n;i++){
            if(isvowel(s[i])) cnt2++;
            
        }
        return cnt1==cnt2;
       
    }
};