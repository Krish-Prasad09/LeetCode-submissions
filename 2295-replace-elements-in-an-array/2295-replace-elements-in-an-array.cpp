class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        set<pair<int, int>> st;
        for (int i = 0; i < nums.size(); i++) {
            st.insert({nums[i], i});
        }

        for (auto& op : operations) {
            auto it = st.lower_bound({op[0], 0});
            pair<int, int> p = *it;
            int idx = p.second;

            st.erase(it);
            st.insert({op[1], idx});
        }

        for (auto& p : st) {
            nums[p.second] = p.first;
        }
        return nums;
    }
};