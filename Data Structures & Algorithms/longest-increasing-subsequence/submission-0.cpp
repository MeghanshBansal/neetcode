class Solution {
   public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size(), 1);
        dp[nums.size() - 1] = 1;
        for (int i = dp.size() - 2; i >= 0; --i) {
            if (nums[i] < nums[i + 1]) {
                dp[i] = 1 + dp[i + 1];
            } else {
                dp[i] = dp[i + 1];
            }
        }
        return dp[0];
    }
};
