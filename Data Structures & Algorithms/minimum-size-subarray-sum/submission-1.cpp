class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int mini = INT_MAX;
        for(int i=0; i<nums.size(); i++){
            int total = 0;
          
            for(int j=i; j<nums.size()-1; j++){
                 total+=nums[j];

                 if(total >= target){
                    mini = min(mini,j-i+1);
                    break;
                 }


            }
        }
         if(mini == INT_MAX) return 0;
        return mini;
    }
};