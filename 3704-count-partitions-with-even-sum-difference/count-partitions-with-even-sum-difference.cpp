class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n = nums.size();

        int total = 0;
        for(int x:nums){
            total+=x;
        }


        int leftsum = 0;
        int ans = 0;

        for(int  i = 0 ; i<n-1 ; i++){
            leftsum+=nums[i];


            int rightsum = total-leftsum;


            if((leftsum-rightsum)%2==0) ans++;
        }

        return ans;
    }
};