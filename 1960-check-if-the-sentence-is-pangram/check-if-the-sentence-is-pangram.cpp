class Solution {
public:
    bool checkIfPangram(string sentence) {
        bool seen[26]={};
int cnt=0;
        for(auto ch : sentence){
            if(!seen[ch-'a']){
                seen[ch-'a']=true;
                cnt++;

            }
            if(cnt == 26) return true;
        }

       return false; 
    }
};