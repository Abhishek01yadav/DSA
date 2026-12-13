class Solution {
public:
    int compress(vector<char>& chars) {
        int i=0;
        int index=0;
        int n=chars.size();
        while( i< n ){
            char curr_ch=chars[i];
            int  cnt=0; 
            while(i<n && curr_ch == chars[i]){
                
                cnt++;
                i++;
            }

            chars[index]=curr_ch;
            index++;

            if(cnt >1){
                string count=to_string(cnt);
                for(auto ch: count){
                    chars[index]=ch;
                    index++;
                }
            }
          
        }
    
       return index; 
    }
};