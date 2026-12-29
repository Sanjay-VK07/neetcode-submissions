class Solution {
public:
    bool validPalindrome(string s) {
        
        int i=0,j=s.size()-1,cnt=0;

        while(i<j){
            if(isalnum(s[i]) && isalnum(s[j])){
             if(s[i]!=s[j]){
                    cnt++;
                }
            }
            i++;
            j--;
        }
        if(cnt>1) return false;


    return true;
    }
};