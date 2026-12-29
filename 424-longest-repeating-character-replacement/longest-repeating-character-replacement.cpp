class Solution {
public:
    int characterReplacement(string s, int k) {
        
        vector<int>freq(26,0);
        
        int i =0; 
    
        
        int ans =0;
        
    int maxfreq = 0;
    

            
for(int j = 0 ; j<s.size(); j++){
    freq[s[j]-'A']++;
    
    
    maxfreq = max(maxfreq , freq[s[j]-'A']);
    
    int window = j-i+1;
    if(window-maxfreq<= k){
        ans = max(ans , window);
    }
    else{
        freq[s[i]-'A']--;
        i++;
        
    }
}

return ans;
        
    }
};