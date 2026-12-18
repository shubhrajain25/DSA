class Solution {
public:


int gcd(int a , int b ){
      
      if(a == 0)return b;
      if(b == 0)return a;

      if(a>=b){
        return gcd(a%b , b);


      }

        return gcd(a , b%a);


  }
    long long gcdSum(vector<int>& nums) {
        int n = nums.size();
      

      vector<int>prefixmax(n);
      prefixmax[0] = nums[0];

      for(int i = 1; i<n ; i++){
        prefixmax[i] = max(prefixmax[i-1] , nums[i]);
      }


      vector<int>prefixGcd(n);

      for(int i=0;i<n; i++){

        prefixGcd[i] = gcd(prefixmax[i] , nums[i]);

    }

    sort(prefixGcd.begin() , prefixGcd.end());

    int i = 0;
    int j = n-1;
    long long sum = 0;

    while(i<j){

        int num = gcd(prefixGcd[i] , prefixGcd[j]);


        sum+=num;
        i++;
        j--;
    }

return sum;
    }
};