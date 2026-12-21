class Solution {
public:
    vector<int> closestPrimes(int left, int right) {
        
        vector<bool> isPrime(right + 1, true);

        isPrime[0] = false;
        isPrime[1] = false;

        for(int i = 2; i * i <= right; i++) {

            if(isPrime[i]) {

                for(int j = i * i; j <= right; j += i) {
                    isPrime[j] = false;
                }
            }
        }
  int first = -1;
        int second = -1;
        int mini = INT_MAX;

        int prev = -1;



        for(int i = left ; i<=right ; i++){
            if(isPrime[i]){
                if(prev!=-1){
                    if(i-prev<mini){
                        mini = i-prev;
                        first = prev;
                        second = i;
                    }
                }
                prev = i;
            }
        }
        return {first , second};

    }
};