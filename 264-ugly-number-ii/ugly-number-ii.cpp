class Solution {
public:
    int nthUglyNumber(int n) {
        vector<long long>ans(n);
        ans[0] = 1;
        int i2 = 0;
        int i3 = 0;
        int i5 = 0;

        for(int i = 1 ;i<n ; i++){
                long long a = ans[i2]*2;
                long long b = ans[i3]*3;
                long long c = ans[i5]*5;


                ans[i] = min(a , min(b,c));

                if(ans[i]==a) i2++;
                if(ans[i]==b) i3++;
                if(ans[i]==c) i5++;

        }
        
                return ans[n-1];
    }
};