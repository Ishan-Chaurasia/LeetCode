class Solution {
public:
    vector<int> dp;
    int f(vector<int>& coins, int x) {
        if(x == 0) return 0;
        if(dp[x] != -2) return dp[x];
        int result = INT_MAX;
        for(int i=0; i<coins.size(); i++) {
            if(x - coins[i] < 0) continue;
            result = min(result, f(coins, x - coins[i]));
        }
        if(result == INT_MAX) return dp[x] = INT_MAX;
        else return dp[x] = 1 + result;
    }

    int coinChange(vector<int>& coins, int amount) {
        dp.resize(amount + 1, -2);
        return (f(coins,amount) == INT_MAX) ? -1 : f(coins,amount);
    }
};