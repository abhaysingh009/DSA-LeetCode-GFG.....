class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long rightSum=accumulate(nums.begin(),nums.end(),0*1LL);
        long long leftSum=0;
        long long temp=INT_MAX;
        int idx=-1;
        for(int i=0;i<n;i++){
            leftSum+=nums[i];
            rightSum-=nums[i];
            // cout<<leftSum<<" "<<rightSum<<"\n";

            long long leftAvg=leftSum/(i+1);
            long long rightAvg=0;
            if((n-1-i)!=0){
                rightAvg=rightSum/(n-1-i);
            }
            long long diff=abs(leftAvg-rightAvg);
            // cout<<diff<<" \n";
            if(diff<temp){
                temp=diff;
                idx=i;
            }

        }
        return idx;
    }
};