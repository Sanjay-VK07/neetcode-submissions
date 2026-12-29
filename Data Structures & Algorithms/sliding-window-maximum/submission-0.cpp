class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {


        vector<int>res;

        int left = 0;
        int right = k-1;

            while(right < nums.size()){
                    int ans = INT_MIN;
                for(int i=left; i<=right; i++){
                       ans = max(ans,nums[i]);
                }
                res.push_back(ans);
                left++;
                right++;
            }
            return res;
    }

};
