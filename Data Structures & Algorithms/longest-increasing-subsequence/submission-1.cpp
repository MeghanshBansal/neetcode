class Solution {
   public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size(), 1);
        dp[nums.size() - 1] = 1;
        int last_value = nums[nums.size() -1];
        for (int i = dp.size() - 2; i >= 0; --i) {
            if (nums[i] < last_value) {
                dp[i] = 1 + dp[i + 1];
                last_value = nums[i];
            } else {
                dp[i] = dp[i + 1];
            }
        }
        return dp[0];
    }
};
