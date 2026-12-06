class Solution {
   public:
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.begin(), coins.end(), greater<int>());
        int coin_num = 0;
        int n = coins.size();
        for (int i = 0; i < n; ++i) {
            if (coins[i] > amount) continue;
            coin_num += amount / coins[i];
            amount %= coins[i];
        }
        if (amount != 0) return -1;
        return coin_num;
    }
};
