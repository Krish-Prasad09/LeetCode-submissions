class Solution {
public:
    long long solve(int l, int n, vector<int>& nums, vector<int>& cost, int k, vector<long long>& dp) {
        if (l == n) return 0;
        if (dp[l] != -1) return dp[l];
        
        long long ans = LLONG_MAX;
        long long numSum = accumulate(nums.begin(), nums.begin() + l, 0LL); // nums[0..l-1]
        long long remCost = accumulate(cost.begin() + l, cost.end(), 0LL);  // cost[l..n-1]
        long long subCost = 0;
        
        for (int r = l; r < n; r++) {
            numSum += nums[r];
            subCost += cost[r];
            long long curr = numSum * subCost + 1LL * k * remCost;
            ans = min(ans, curr + solve(r + 1, n, nums, cost, k, dp));
        }
        return dp[l] = ans;
    }
    
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> dp(n, -1);
        return solve(0, n, nums, cost, k, dp);
    }
};