class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        unordered_map<int , int>mp;
        for(int num:bulbs){
            mp[num]++;
        }
        int n  = bulbs.size();
        vector<int>ans;
        for(int i = 1 ; i<=100; i++){
            if(mp[i]%2 == 1){
                ans.push_back(i);
            }
        }
        return ans;
            }
};