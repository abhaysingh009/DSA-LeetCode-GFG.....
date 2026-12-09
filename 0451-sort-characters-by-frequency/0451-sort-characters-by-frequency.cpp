class Solution {
public:
    string frequencySort(string s) {
        vector<int>upper(26,0);
        vector<int>lower(26,0);
        vector<int>digits(10,0);

        for(int i=0;i<s.size();i++){
            if(s[i]>='a' and s[i]<='z'){
                lower[s[i]-'a']++;
            }else if(s[i]>='A' and s[i]<='Z'){
                upper[s[i]-'A']++;
            }else{
                digits[s[i]-'0']++;
            }
        }

        priority_queue<pair<int,char>>pq;
        for(int i=0;i<26;i++){
            if(upper[i]!=0)
            pq.push({upper[i],i+'A'});
        }
        for(int i=0;i<26;i++){
            if(lower[i]!=0)
            pq.push({lower[i],i+'a'});
        }
        for(int i=0;i<10;i++){
            if(digits[i]!=0)
            pq.push({digits[i],i+'0'});
        }
        string ans="";
        while(!pq.empty()){
            string temp(pq.top().first,pq.top().second);
            pq.pop();
            ans+=temp;
        }
        return ans;
        
    }
};