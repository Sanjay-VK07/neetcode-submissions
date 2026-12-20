class Solution {
public:
    bool search(vector<int>& nums, int target) {
        
        bool isbo = false;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] == target){
             isbo = true;
            }
        }
        return isbo;
    }
};