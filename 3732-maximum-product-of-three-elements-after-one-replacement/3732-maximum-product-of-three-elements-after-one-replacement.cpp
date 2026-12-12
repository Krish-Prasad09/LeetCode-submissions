class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long maxu = 1e5;
        long long minu = -1e5;

        long long p1 = 1LL * nums[n - 1] * nums[n - 2] * maxu; // two largest * 1e5
        long long p2 = 1LL * nums[0] * nums[1] * maxu;         // two smallest (neg * neg) * 1e5
        long long p3 = 1LL * nums[0] * nums[n - 1] * minu;     // smallest * largest * (-1e5)

        return max({p1, p2, p3});
    }
};