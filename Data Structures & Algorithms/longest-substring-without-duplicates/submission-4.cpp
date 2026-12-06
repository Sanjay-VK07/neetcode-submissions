class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    int j=0,maxi=0;
       
     vector<int>last(256,-1);

        for(int i=0; i<s.size(); i++){
            if(last[s[i]] >= j){
                j = last[s[i]]+1;
            }

            last[s[i]] = i;

            maxi = max(maxi,i-j+1);
        }
        return maxi;

    }
};