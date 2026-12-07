class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size();

        for(int i=0;i<n;i++){
            if(s[i]=='H'){

                if(i>0 && s[i-1]=='f')
                    continue;

                if(i==0){
                    if(i+1<n && s[i+1]=='.')
                        s[i+1]='f';
                    else return -1;
                    continue;
                }

                // if(i==n-1){
                //     if(s[i-1]=='.')
                //         s[i-1]='f';
                //     else return -1;
                //     continue;
                // }

                if(s[i+1]=='.'){
                    s[i+1]='f';
                }
                else if(s[i-1]=='.'){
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