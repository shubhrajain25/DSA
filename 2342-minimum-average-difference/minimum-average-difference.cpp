class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total =0;
        for(auto x : nums){
            total+=x;
        }


        long long ans = LLONG_MAX;

        int index = -1;
        long long runsum = 0;


    for(int i = 0 ; i<n ; i++){
        runsum+=nums[i];
        long long left = runsum/ (i+1);

        long long rigsum = 0;

        if(i!=n-1){
            rigsum = (total-runsum)/(n-i-1);
        }



        long long absans = abs(left - rigsum);

        if(ans>absans){
            ans = absans;
            index = i;
        }
    }
    return index;
    }
};