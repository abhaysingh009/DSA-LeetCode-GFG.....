
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int m = n - 1;

        vector<long long> diff(m);

        for (int i = 0; i < m; i++) {
            diff[i] = 1LL * nums[i + 1] - nums[i];
        }

        vector<int> leftRun(m, 1), rightRun(m, 1);

        // Consecutive equal differences from left
        for (int i = 1; i < m; i++) {
            if (diff[i] == diff[i - 1]) {
                leftRun[i] = leftRun[i - 1] + 1;
            }
        }

        // Consecutive equal differences from right
        for (int i = m - 2; i >= 0; i--) {
            if (diff[i] == diff[i + 1]) {
                rightRun[i] = rightRun[i + 1] + 1;
            }
        }

        // Without replacement
        int ans = 2;

        for (int i = 0; i < m; i++) {
            ans = max(ans, leftRun[i] + 1);
        }

        // Try replacing every element
        for (int k = 0; k < n; k++) {

            // Case 1: Replace the first element
            // of the selected subarray
            if (k + 2 < n) {
                ans = max(ans, 2 + rightRun[k + 1]);
            }

            // Case 2: Replace the last element
            // of the selected subarray
            if (k - 2 >= 0) {
                ans = max(ans, 2 + leftRun[k - 2]);
            }

            // Case 3: Replace an interior element
            if (k > 0 && k < n - 1) {

                long long x = 1LL * nums[k + 1] - nums[k - 1];

                if (x % 2 == 0) {

                    long long d = x / 2;

                    int left = 0, right = 0;

                    if (k - 2 >= 0 && diff[k - 2] == d) {
                        left = leftRun[k - 2];
                    }

                    if (k + 1 < m && diff[k + 1] == d) {
                        right = rightRun[k + 1];
                    }

                    ans = max(ans, left + 3 + right);
                }
            }
        }

        return ans;
    }
};
