
class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {

        int low = *max_element(weights.begin(), weights.end());
        int high = 0;

        for(auto x : weights) {
            high += x;
        }

        int ans = high;

        while(low <= high) {

            int mid = low + (high - low) / 2;

            int day = 1;
            int load = 0;

            for(auto x : weights) {

                if(load + x > mid) {
                    day++;
                    load = x;
                }
                else {
                    load += x;
                }
            }

            if(day <= days) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
