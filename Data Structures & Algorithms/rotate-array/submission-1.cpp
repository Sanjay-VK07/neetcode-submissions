class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k = k%nums.size();
        vector<int>num = nums;
        
        int i=k,j=0;

        while(i<nums.size()){
            num[j] = nums[i];
            i++;
            j++;
        }

        int si = nums.size()-k;

        int ci = 0;

        while(ci<k){
            num[ci+si] = nums[ci];
            ci++;
        }
        nums = num;
    }
};