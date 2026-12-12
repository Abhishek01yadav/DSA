class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        long long ans=100000;
        for(auto &ele:nums){
            if(ele < 0) ele*=-1;
        }
        sort(nums.begin(),nums.end());
        for(int i=n-1;i>=n-2;i--){
            ans*=nums[i];
        }
        return ans;

    }
};