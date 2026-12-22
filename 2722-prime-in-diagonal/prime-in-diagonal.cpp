class Solution {
public:
    int diagonalPrime(vector<vector<int>>& nums) {
        

        int n = nums.size();

        int maxi = 0;
        for(int i =0 ;i<n ; i++){
            maxi = max(maxi , nums[i][i]);
            maxi = max(maxi , nums[i][n-i-1]);
        }


        vector<bool>isprime(maxi+1 , true);

        if(maxi>=0) isprime[0] = false;
        if(maxi>=1) isprime[1] = false;
        int ans = 0;


         for(int i = 2; i * i <= maxi; i++) {

            if(isprime[i]) {

                for(int j = i * i; j <= maxi; j += i) {
                    isprime[j] = false;
                }
            }
        }


        for(int i = 0 ; i<n ; i++){
            if(isprime[nums[i][i]]){
                ans = max(ans , nums[i][i]);
            }
            if(isprime[nums[i][n-i-1]]){
                ans= max(ans , nums[i][n-i-1]);
            }
        }
        return ans;
    }
};