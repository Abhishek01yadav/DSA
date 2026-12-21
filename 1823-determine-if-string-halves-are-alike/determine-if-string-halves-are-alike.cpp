class Solution {
public:
bool isvowel(char ch){
    ch=tolower(ch);
    if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') return true;
    return false;
}
    bool halvesAreAlike(string s) {
         int n=s.size();
        
     
        int balance=0;
        for(int i=0;i<n/2;i++){
            if(isvowel(s[i])) balance++;
            if(isvowel(s[i+n/2])) balance--;
            
        }
          
        return balance==0;
       
    }
};