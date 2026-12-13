vector<bool> prime(10000001, true);

class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        if (prime[0]) { // <-- 1-line fix: run sieve only once
            prime[0] = prime[1] = false;
            for (int i = 2; i * i <= 10000000; i++) {
                if (prime[i]) {
                    for (int j = i * i; j <= 10000000; j += i) {
                        prime[j] = false;
                    }
                }
            }
        }

        int n = nums.size();
        vector<int> dp(n, 1);
        int ans = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (dp[j] + 1 > dp[i] && prime[abs(nums[i] - nums[j])]) {
                    dp[i] = dp[j] + 1;
                }
            }
            ans = max(ans, dp[i]);
        }
        return ans;
    }
};