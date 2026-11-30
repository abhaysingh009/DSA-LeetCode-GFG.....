class Solution {
public:
int helper(vector<int>&nums,int i, int prev,vector<vector<int>>&dp){
    if(i>=nums.size())return 0;
    if(dp[i][prev+1]!=-1)return dp[i][prev+1];
    int take=0,notTake=0;
    if(prev==-1 or nums[i]>nums[prev]){
        take=1+helper(nums,i+1,i,dp);
    }
    notTake=helper(nums,i+1,prev,dp);
    return dp[i][prev+1]=max(take,notTake);
}
    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>>dp(nums.size()+1,vector<int>(nums.size()+1,-1));
        return helper(nums,0,-1,dp);
        
    }
};