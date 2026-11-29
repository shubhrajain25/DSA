class Solution {
public:

int fnc(vector<int>& coins, int amount , int idx , vector<vector<int>>&dp){
    if(idx ==0){
        if(amount%coins[0] == 0) return amount/coins[0];

        return 1e9;
    }


    if(dp[idx][amount]!=-1){
        return dp[idx][amount];
    }


    int nottake = 0+fnc(coins , amount , idx-1 , dp);

    int take = 1e9;
    if(coins[idx]<=amount){
        take = 1 + fnc(coins , amount-coins[idx] ,idx , dp );
    }


    return dp[idx][amount] = min(take, nottake);
}
    int coinChange(vector<int>& coins, int amount) {


        int n = coins.size();
        vector<vector<int>>dp(n , vector<int>(amount+1 , -1));

        int ans = fnc(coins , amount , n-1 ,  dp);

        if (ans >= 1e9)
            return -1;

        return ans;
    }
};