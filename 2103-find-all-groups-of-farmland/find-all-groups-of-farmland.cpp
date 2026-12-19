class Solution {
public:
int r2 = -1;
int c2 = -1;
void dfs(vector<vector<int>>&land , int i , int j ){
        if (i < 0 || i >= land.size() || j < 0 || j >= land[0].size() ||
            land[i][j] == 0) {
            return;
        }



        land[i][j] = 0;
        r2=max(r2 , i);
        c2 = max(c2 , j);


    dfs(land , i+1 , j);
    dfs(land , i-1 , j);
    dfs(land ,i , j+1);
    dfs(land , i , j-1);





}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        


        int m = land.size();
        int n = land[0].size();

        vector<vector<int>>ans;

        for(int i = 0 ; i<m ; i++){
            
            for(int j = 0 ; j<n ; j++){
                r2 =i;
            c2=j;
                if(land[i][j]==1){
                    dfs(land , i ,j);
                    ans.push_back({i , j, r2 , c2});
                }
            }
        }
        return ans;
    }
};