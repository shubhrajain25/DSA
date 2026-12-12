class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        

        int n = nums.size();
        int max1 = 0;
        int max2 = 0;


        for(int x : nums){
            int u = abs(x);
            if(u>=max1){
                max2 = max1;
                max1 = u;
            }
            else if(u>max2){
                max2 = u;
            }
        }
                return 1LL * max1 * max2 * 100000;

    }
};