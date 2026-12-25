class Solution {
public:
    long long appealSum(string s) {
        vector<int>freq(26 , -1);
int n =  s.size();
    long long ans = 0;
        for(int i = 0 ; i<s.size() ; i++){
            int prev = freq[s[i]-'a'];
            ans += 1LL*(i-prev)*(n-i);
            freq[s[i]-'a'] = i;
        }

        return ans;
    }
};