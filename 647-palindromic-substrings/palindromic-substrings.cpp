class Solution {
public:

bool ispalin(int i , int j , string& s){
    if(i>=j) return true;

    if(s[i]==s[j]){

     return ispalin(i+1, j-1 , s);
    }

    return false;
}
    int countSubstrings(string s) {
        int n = s.size();
        int ans = 0;

        for(int i = 0; i<n ; i++){
            for(int j = i ; j<n ; j++){
                if(ispalin(i, j , s))
                ans++;
            }
        }
        return ans;
    }
};