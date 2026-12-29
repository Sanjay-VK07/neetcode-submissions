class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        if(s1.size()>s2.size()) return false;

        sort(s1.begin(),s1.end());
           int i=0,j=s1.size()-1;
        int k = s1.size();
           while(j<=s2.size()-k){

                string temp = s2.substr(i,j-i+1);

                sort(temp.begin(),temp.end());

                if(temp == s1) return true;

                i++;
                j++;
           }

            return false;
    }
};
