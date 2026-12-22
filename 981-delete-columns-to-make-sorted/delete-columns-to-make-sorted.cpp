class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int nor=strs.size();
        int noc=strs[0].size();
int cnt=0;
        for(int col=0;col<noc;col++){
            for(int row=1;row<nor;row++){
                if(strs[row][col] < strs[row-1][col]) {
                    cnt++;break;
                }
            }
        }
        return cnt;
    }
};