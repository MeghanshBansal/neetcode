class Solution {
   public:
    bool canPartition(vector<int>& nums) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if (total % 2 != 0) return false;

        int n = static_cast<int>(nums.size());
        int target = total / 2;

        vector<vector<bool>> dp(n + 1, vector<bool>(target + 1, false));
        for (int i = 0; i <= n; ++i) {
            dp[i][0] = true;
        }

        for (int i = 1; i <= n; ++i) {
            int val = nums[i - 1];
            for (int s = 1; s <= target; ++s) {
                bool not_take = dp[i - 1][s];
                bool take = (val <= s) ? dp[i - 1][s - val] : false;
                dp[i][s] = not_take || take;
            }
        }

        return dp[n][target];
    }
};
