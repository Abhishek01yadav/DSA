class Solution {
public:
    bool checkIfPangram(string sentence) {
       int cnt=0;
       int n=sentence.size();
       int i=0;
       sort(sentence.begin(),sentence.end());
   
       while(i<n){
        if(sentence[i]!=sentence[i+1]) 
        {
            cnt++;
            i++;
        }
        else i++;
       }
       return cnt >= 26;
       
    }
};