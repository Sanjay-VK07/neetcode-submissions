class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k = k%nums.size();

        if(nums.empty()) return;
        vector<int>num = nums;
        
        int i=nums.size()-k,j=0;

        while(i<nums.size()){
            num[j] = nums[i];
            i++;
            j++;
        }

        int si = k;

        int ci = 0;

        while(ci<nums.size()-k){
            num[ci+si] = nums[ci];
            ci++;
        }
        nums = num;
    }
};