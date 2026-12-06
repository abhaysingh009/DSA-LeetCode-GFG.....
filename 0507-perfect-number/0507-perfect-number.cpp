class Solution {
public:
    bool checkPerfectNumber(int n) {
        if(n==1)return 0;
        int sum=1;
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                sum+=i;
                if(n/i!=i){
                    sum+=(n/i);
                }
            }
        }
        return sum==n;
        
    }
};