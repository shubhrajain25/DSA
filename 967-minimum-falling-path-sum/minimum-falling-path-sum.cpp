class Solution {
public:
    
    int solve(vector<vector<int>>& matrix , int i, int j , vector<vector<int>>& dp){
        int m = matrix.size();
        

        if(j<0 || j>=m) return 1e9;

        if(i == m-1) {
            return matrix[i][j];
        }



        if(dp[i][j]!=INT_MIN) return dp[i][j];

        int down= matrix[i][j] + solve(matrix , i+1 ,j , dp);
        int left = matrix[i][j] + solve(matrix , i+1 , j-1 , dp);
        int right = matrix[i][j] + solve(matrix , i+1 , j+1 , dp);

        return dp[i][j] =  min( down ,min(left , right));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m = matrix.size();
      vector<vector<int>>dp( m , vector<int>(m , INT_MIN));
        int ans = INT_MAX;
        
        for(int j = 0 ; j< m ; j++){
            ans= min(ans, solve( matrix, 0 , j , dp));
        }
        return ans;
    }
};