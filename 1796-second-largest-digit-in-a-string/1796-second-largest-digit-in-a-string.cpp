class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int secl=-1;
        for(char c:s){
            if(isalpha(c))continue;
            int n=c-'0';
            if(n>largest){
                secl=largest;
                largest=n;
            }
            else if(n>secl and n<largest){
                secl=n;
            }
        }
        return secl;
    }
};