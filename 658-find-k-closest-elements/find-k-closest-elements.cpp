class Solution {
public:

    struct cmp {
        bool operator()(pair<int, int>& a, pair<int, int>& b) {

            if (a.second == b.second) {
                return a.first > b.first;
            }

            return a.second > b.second;
        }
    };

    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
    /**    int i = 0;
        int j = arr.size()-1;
        while(j-i+1 >k){
            if(abs(arr[i]-x)>abs(arr[j]-x)) i++;
            else j--;

        }

        vector<int>ans;
        for(int m= i ;m<=j ; m++){
            ans.push_back(arr[m]);

        }
        return ans;*/

        priority_queue<pair<int , int> , vector<pair<int , int>>  , cmp>pq;


        for(int i = 0 ; i<arr.size() ; i++){
            pq.push({arr[i] , abs(arr[i]-x)});
        }

        vector<int>ans;

        for(int i = 0; i<k ; i++){
            auto it = pq.top();
            pq.pop();

            ans.push_back(it.first);
        }

        sort(ans.begin() , ans.end());

        return ans;



    }
};