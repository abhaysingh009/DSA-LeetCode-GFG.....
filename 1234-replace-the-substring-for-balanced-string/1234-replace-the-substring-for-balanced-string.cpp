class Solution {
public:
    int balancedString(string s) {
        int n = s.size();
        int target = n / 4;

        unordered_map<char, int> mp;

        for(char c : s)
            mp[c]++;

        if(mp['Q'] == target && mp['W'] == target &&
           mp['E'] == target && mp['R'] == target)
            return 0;

        int left = 0;
        int ans = n;

        for(int right = 0; right < n; right++) {

            mp[s[right]]--;

            while(mp['Q'] <= target &&
                  mp['W'] <= target &&
                  mp['E'] <= target &&
                  mp['R'] <= target) {

                ans = min(ans, right - left + 1);

                mp[s[left]]++;
                left++;
            }
        }

        return ans;
    }
};