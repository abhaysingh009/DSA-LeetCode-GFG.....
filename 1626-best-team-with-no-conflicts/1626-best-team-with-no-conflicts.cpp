class Solution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
       vector<pair<int,int>>p;
       int n=scores.size();
       for(int i=0;i<n;i++){
        p.push_back({ages[i],scores[i]});
       }
       sort(p.begin(),p.end());

       vector<int>dp(n,0);
       for(int i=0;i<n;i++){
        dp[i]=p[i].second;
       }

       for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            if(p[i].second>=p[j].second){
                dp[i]=max(dp[i],dp[j]+p[i].second);
            }
        }
       }
       return *max_element(dp.begin(),dp.end());
    }
};