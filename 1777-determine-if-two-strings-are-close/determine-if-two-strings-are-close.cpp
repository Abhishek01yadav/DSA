class Solution {
public:
    bool closeStrings(string word1, string word2) {
       
        

        sort(word1.begin(),word1.end());
         sort(word2.begin(),word2.end());
          set<char>st1(word1.begin(),word1.end()),st2(word2.begin(),word2.end());
          if(st1 != st2) return false;
         if(word1 == word2) return true;

         unordered_map<char,int>mp1,mp2;
         for(auto ele: word1){
            mp1[ele]++;
         }

          for(auto ele: word2){
            mp2[ele]++;
         }
         vector<int>arr1,arr2;

         for(auto p: mp1){
            arr1.push_back(p.second);
         }

         for(auto p: mp2){
            arr2.push_back(p.second);
         }
         sort(arr1.begin(),arr1.end());
          sort(arr2.begin(),arr2.end());

          return arr1==arr2;


        
    }
};