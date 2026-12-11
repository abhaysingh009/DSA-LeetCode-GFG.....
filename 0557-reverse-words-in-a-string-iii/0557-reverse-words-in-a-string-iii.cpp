
class Solution {
public:
    string reverseWords(string s) {
        int i=0;
        int n=s.size();

        while(i<n) {
            int j=i;

            // Find the end of the word
            while(j<n&&s[j]!=' ') {
                j++;
            }

            // Reverse the current word
            reverse(s.begin()+i,s.begin()+j);

            // Move to the next word
            i=j+1;
        }

        return s;
    }
};
