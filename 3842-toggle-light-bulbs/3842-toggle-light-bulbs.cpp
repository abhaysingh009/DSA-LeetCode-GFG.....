class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int ,int> freq;
        for(int i=0;i<bulbs.size();i++){
            freq[bulbs[i]]++;
            
        }
       vector<int>res;
        for(auto i:freq){
            if(i.second%2!=0){
                res.push_back(i.first);
            }
        }
        sort(res.begin(),res.end());
        return res;
        
    }
};