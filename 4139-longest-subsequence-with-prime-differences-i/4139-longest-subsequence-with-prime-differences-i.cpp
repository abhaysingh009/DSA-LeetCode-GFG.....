
class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();

        vector<bool> prime(n, true);
        prime[0] = false;
        prime[1] = false;

        for (int i = 2; i < n; i++) {
            if (prime[i]) {
                for (int j = i * 2; j < n; j += i) {
                    prime[j] = false;
                }
            }
        }

        vector<int> dp(n, 1);
        int ans = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (prime[i - j]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }

            ans = max(ans, dp[i]);
        }

        return ans;
    }
};
