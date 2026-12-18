
class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {

        int sum = 0;
     for(int x : weights){
        sum += x;
     }
     
     int maxi = *max_element(weights.begin(),weights.end());

     int low = maxi,high = sum;

     while(low<=high){

        int mid = low + (high-low)/2;
        int day = 1, load = 0;

        for(int x : weights){
            if(load+x > mid){
                day++;
                load = x;
            } else {
                load += x;
            }
        }
        if (day <= days) {
                sum = mid;
                high = mid - 1; 
            } else {
                low = mid + 1;  
            }
      
     }
     return low;
    }
};
