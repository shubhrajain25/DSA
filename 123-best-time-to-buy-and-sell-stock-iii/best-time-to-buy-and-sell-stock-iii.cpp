class Solution {
public:


    int solve(vector<int>&prices , int i , int buy , int cap , vector<vector<vector<int>>>&dp){
        if(i == prices.size() || cap==0) return 0;

        if(dp[i][buy][cap]!=-1) return dp[i][buy][cap];


        long profit = 0;


        if(buy){
            profit = max(-prices[i]+solve(prices , i+1 , 0 , cap , dp) , 0+solve(prices , i+1, 1 , cap , dp));
        }
        else{
                profit = max(prices[i]+solve(prices , i+1 , 1 , cap-1 , dp), 0+solve(prices , i+1 , 0 , cap , dp));
        }

        return dp[i][buy][cap]=profit;
    }
    int maxProfit(vector<int>& prices) {
        vector<vector<vector<int>>>dp(prices.size() , vector<vector<int>>(2 , vector<int>(3, -1 )));

        return solve(prices , 0 , 1 , 2 , dp);
    }
};