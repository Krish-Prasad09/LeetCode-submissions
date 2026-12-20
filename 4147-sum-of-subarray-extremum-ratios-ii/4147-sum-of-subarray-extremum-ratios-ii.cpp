class Solution {
public:
    double ans = 0;

    void divac(int l, int r, vector<double>& pre1, vector<double>& pre2, vector<double>& pre3, vector<int>& nums) {
        if (l == r) {
            ans++;
            return;
        }
        int mid = (l + r) / 2;
        double maxi = nums[mid + 1], mini = nums[mid + 1];
        pre1[mid] = pre2[mid] = pre3[mid] = 0;

        for (int i = mid + 1; i <= r; i++) {
            maxi = max(maxi, (double)nums[i]);
            mini = min(mini, (double)nums[i]);
            pre1[i] = pre1[i - 1] + maxi;
            pre2[i] = pre2[i - 1] + 1.0 / mini;
            pre3[i] = pre3[i - 1] + maxi / mini;
        }

        int px = mid + 1, py = mid + 1;
        maxi = nums[mid], mini = nums[mid];

        for (int i = mid; i >= l; i--) {
            maxi = max(maxi, (double)nums[i]);
            mini = min(mini, (double)nums[i]);

            while (px <= r && nums[px] < maxi) px++;
            while (py <= r && nums[py] > mini) py++;

            if (px <= py) {
                ans += (double)(px - mid - 1) * maxi / mini
                     + (pre1[py - 1] - pre1[px - 1]) / mini
                     + pre3[r] - pre3[py - 1];
            } else {
                ans += (double)(py - mid - 1) * maxi / mini
                     + maxi * (pre2[px - 1] - pre2[py - 1])
                     + pre3[r] - pre3[px - 1];
            }
        }

        divac(l, mid, pre1, pre2, pre3, nums);
        divac(mid + 1, r, pre1, pre2, pre3, nums);
    }

    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        vector<double> pre1(n), pre2(n), pre3(n);
        divac(0, n - 1, pre1, pre2, pre3, nums);
        return ans;
    }
};