class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

     int maxi = *max_element(piles.begin(),piles.end());
     int mini = 1;

     for(int i=mini; i<=maxi; i++){
        long long hrs = 0;

        for(auto x : piles){
            hrs += (1LL * x+i-1)/i;
        }
        if(hrs <= h){
            return i;
        }
     } 

     return 0;  
    }
};
