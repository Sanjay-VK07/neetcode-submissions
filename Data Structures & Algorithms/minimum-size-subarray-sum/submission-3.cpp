class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int mini = INT_MAX;
       int i=0,j=i;
                int total = 0;
                while(j<nums.size()){
                     total+=nums[j];

                     while(total>=target){
                         total-=nums[i];
                         mini = min(mini,j-i+1);
                         i++;
                     }
                     j++;

                }
                if(mini == INT_MAX) return 0;
                return mini;

    }
};