class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>temp1;
        vector<int>temp2;

            for(int j=0;j<2;j++){
                temp1.push_back(edges[0][j]);

            }
        
       
            for(int j=0;j<2;j++){
                temp2.push_back(edges[1][j]);
                

            }
        
        for(int i=0;i<temp1.size();i++){
            for(int j=0;j<temp2.size();j++){
                if(temp1[i]==temp2[j]){
                    return temp1[i];
                }
            }
        }
        
        return -1;
        
    }
};