class Solution {
public:
    string trafficSignal(int timer) {
        string ans="Invalid";
        if(timer==0){
            ans="Green";
        }else if(timer==30){
            ans="Orange";
        }else if(30<timer and timer<=90){
            ans="Red";
        }
        return ans;
    }
};