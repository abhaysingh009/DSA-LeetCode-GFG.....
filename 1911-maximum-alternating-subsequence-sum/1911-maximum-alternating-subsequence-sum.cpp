class Solution {
public:
long long helper(vector<int>&nums,int i,bool flag,vector<vector<long long>>&dp){
    if(i>=nums.size())return 0;
     if(dp[i][flag]!=-1)return dp[i][flag];
     long long take=0;
     if(!flag){
        take=nums[i]+helper(nums,i+1,!flag,dp);
     }else {
        take=helper(nums,i+1,!flag,dp)-nums[i];
     }
     long long notTake=helper(nums,i+1,flag,dp);
     return dp[i][flag]=max(take,notTake);

}
    long long maxAlternatingSum(vector<int>& nums) {
        vector<vector<long long>>dp(nums.size(),vector<long long>(2,-1));
        return helper(nums,0,false,dp);
        
    }
};