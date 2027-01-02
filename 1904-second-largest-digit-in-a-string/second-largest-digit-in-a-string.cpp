class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();

        int largest = -1;
        int second = -1;

        for(int i = 0; i<n ; i++){
            if(isdigit(s[i])){
                int num = s[i]-'0';

                if(num>largest){
                    second = largest;
                    largest = num;
                }
                else if(num<largest && num>second) second = num;
            }
        }
        return second;
    }
};