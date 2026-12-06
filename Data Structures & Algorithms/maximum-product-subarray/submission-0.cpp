class Solution {
   public:
    int maxProduct(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        int res = nums[0];
        int curMin = 1, curMax = 1;
        for (int& num : nums) {
            int temp = curMax * num;
            curMax = max(num, max(curMax * num, curMin * num));
            curMin = min(num, min(temp, num * curMin));
            res = max(res, curMax);
        }

        return res;
    }
};
