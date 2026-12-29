class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>freq;

        for(int num : nums){
            freq[num]++;
        }
        int ans = 0;
        for(auto x : freq){
             ans = max(ans,x.first);
        }
        return ans;
    }
};