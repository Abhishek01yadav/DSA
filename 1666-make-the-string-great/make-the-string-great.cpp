class Solution {
public:
int idx=0;
bool checkp(string &s){
    int n=s.size();
    for(int i=0;i<=n-2;i++){
        if(abs(s[i] - s[i+1])==32 ) 
        {
            idx=i;
            return true;
             }

    }
    return false;
}

string  removebad(string &str){
    while(checkp(str)){
        str.erase(idx,2);

    }
    return str;
}
    string makeGood(string s) {
      
        return removebad(s);
        
    }
};