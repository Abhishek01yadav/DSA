class Solution {
public:
int m,n;

int solve(string &s1 ,string &s2 ,int idx1,int idx2, vector<vector<int>>&dp){
    if(idx1 >= m || idx2 >= n) return 0;

    if(dp[idx1][idx2] !=-1) return dp[idx1][idx2];

    if(s1[idx1] == s2[idx2]) return  dp[idx1][idx2]=1+ solve(s1,s2,idx1+1,idx2+1,dp);
   
   return dp[idx1][idx2]= max  (solve(s1,s2,idx1+1,idx2,dp), solve(s1,s2,idx1,idx2+1,dp));
}
    int longestCommonSubsequence(string s1, string s2) {
        m=s1.size(),n=s2.size();
        //dp[i][j]-> [0 se i k ] [0 se j tk]
       vector<vector<int>>dp(m+1,vector<int>(n+1,0));
       for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
           if(s1[i]==s2[j])  dp[i][j]=  1 + ((i>0 && j>0) ? dp[i-1][j-1] : 0);

           else{
            dp[i][j]=max( (i>0)? dp[i-1][j] : 0, (j>0)? dp[i][j-1] : 0);

           }
        }
       }
       return dp[m-1][n-1];

       
        
    }
};