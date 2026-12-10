class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops) {
        map<int,int>mp; // value and idx
        for(int i=0;i<nums.size();i++){
            mp.insert({nums[i],i});
        }
        for(int i=0;i<ops.size();i++){
                int idx=mp[ops[i][0]];
                nums[idx]=ops[i][1];
                mp.erase(ops[i][0]);
                mp[ops[i][1]]=idx;
        }
        return nums;
        
    }
};