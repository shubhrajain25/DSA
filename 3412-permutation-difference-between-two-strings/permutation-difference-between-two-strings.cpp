class Solution {
public:
    int findPermutationDifference(string s, string t) {
               
        int n = s.size();


          queue<int>q[26];

        for(int i = 0 ; i< t.size() ; i++){
            q[t[i]-'a'].push(i);
            
        }

        long long ans = 0;

        for(int i = 0 ; i<s.size() ; i++){
            int k = s[i]-'a';

            if(!q[k].empty()){
                
            

            int j = q[k].front();
            q[k].pop();

            ans+=abs(i-j);
            }
        }

        return ans;
    }
};