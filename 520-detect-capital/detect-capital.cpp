class Solution {
public:
    bool detectCapitalUse(string word) {
        int cnt=0;
        
     
       int posidx=-1;
        for(int i=0;i<word.size();i++){
            if(word[i] >='A'&& word[i] <='Z' ){
                cnt++;
                posidx=i;
            }


        }
        if(cnt==0 ||  cnt==word.size() ||(cnt==1 && posidx==0)){
            return true;

        }

        
        return false;
        
    }
};