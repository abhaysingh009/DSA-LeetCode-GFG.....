class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size();

        for(int i=0;i<n;i++){
            if(s[i]=='H'){

                if(i>0 && s[i-1]=='f')
                    continue;
                    
                if(i+1<n and s[i+1]=='.'){
                    s[i+1]='f';
                }
                else if(i-1>=0 and s[i-1]=='.'){
                    s[i-1]='f';
                }
                else {
                    return -1;
                }
            }
        }

        int count=0;
        for(char c:s){
            if(c=='f') count++;
        }

        return count;
    }
};