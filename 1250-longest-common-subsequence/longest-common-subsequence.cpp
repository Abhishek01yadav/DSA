class Solution {
public:
int m,n;
int dp[1001][1001];
int solve(string &s1 ,string &s2 ,int idx1,int idx2){
    if(idx1 >= m || idx2 >= n) return 0;

    if(dp[idx1][idx2] !=-1) return dp[idx1][idx2];

    if(s1[idx1] == s2[idx2]) return  dp[idx1][idx2]=1+ solve(s1,s2,idx1+1,idx2+1);
   
   return dp[idx1][idx2]= max  (solve(s1,s2,idx1+1,idx2), solve(s1,s2,idx1,idx2+1));
}
    int longestCommonSubsequence(string s1, string s2) {
        m=s1.size(),n=s2.size();
        memset(dp,-1,sizeof(dp));
        return solve(s1,s2,0,0);
        
    }
};