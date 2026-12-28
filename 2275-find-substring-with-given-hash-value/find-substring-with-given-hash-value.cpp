class Solution {
public:
    string subStrHash(string s, int power, int modulo, int k, int hashValue) {
    int n =  s.size();
    long long p = 1;

    for(int i = 0 ; i<k ; i++){
        p = (p*power)%modulo;
    }
    long long hash = 0;
    int ans = 0;

    for(int i = n-1; i>=0 ; i--){
        int val = s[i]-'a'+1;

        hash = (hash*power + val)%modulo;


        if(i+k < n){
            int remove = s[i+k]-'a'+1;

            hash = (hash - remove * p % modulo + modulo) % modulo;
        }
           if(i + k <= n && hash == hashValue) {
        ans = i;
    }
    }

    return s.substr(ans , k);
    }
};