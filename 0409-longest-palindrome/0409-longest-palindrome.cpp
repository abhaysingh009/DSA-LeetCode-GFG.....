class Solution {
public:
    int longestPalindrome(string s) {
        vector<int>freqS(26,0);
        vector<int>freqC(26,0);
        for(char c:s){
            if(c>='a')
            freqS[c-'a']++;
            else freqC[c-'A']++;
        }
        int ans=0;
        bool isOdd=0;
        for(int i=0;i<26;i++){
            if(freqS[i]%2==0)ans+=freqS[i];
            else {
                ans+=(freqS[i]-1);
                isOdd=1;
            }
        }
        for(int i=0;i<26;i++){
            if(freqC[i]%2==0)ans+=freqC[i];
            else {
                ans+=(freqC[i]-1);
                isOdd=1;
            }
        }
        if(isOdd)ans+=1;
        return ans;
    }
};