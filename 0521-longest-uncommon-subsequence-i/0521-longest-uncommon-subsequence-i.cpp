class Solution {
public:
    int findLUSlength(string a, string b) {
        if(a==b)return -1;
        int m=a.size();
        int n=b.size();
        return max(m,n);
    }
};