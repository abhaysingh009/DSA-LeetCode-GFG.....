class Solution {
public:

// striver 
// tc=O(n);
// sc=O(n)
void rev(vector<char>&st,int i,int n){
    if(i>=n/2)return ;
    swap(st[i],st[n-1-i]);
    rev(st,i+1,n);
}
void helper(vector<char>&s,int i,vector<char>&st){
        if(i<0)return ;
        st.push_back(s[i]);
        return helper(s,i-1,st);
    }
    void reverseString(vector<char>& s) {
        // vector<char>st;
        // helper(s,s.size()-1,st);
        // s=st;
        rev(s,0,s.size());
        
    }
    
};