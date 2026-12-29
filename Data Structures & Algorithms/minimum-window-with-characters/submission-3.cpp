class Solution {
public:
    string minWindow(string s, string t) {
        
        if(s==t) return s;
        unordered_map<char,int>mp;

        for(auto x : t){
            mp[x]++;
        }
      int mini = INT_MAX;
      string res = "";

        int right = 0;
        int left = 0,leftt = 0;
        int cnt = 0,need = t.size();
        unordered_map<char,int>window;
        while(right<s.size()){

           char c = s[right];
           window[c]++;

           if(mp.count(c) && window[c] == mp[c]){
                cnt++;

           }

           while(cnt == need){
            if(right-left+1 < mini){
                mini =  right-left+1;
                leftt = left;

            }
            char z = s[left];
            window[z]--;

            if(mp.count(z) && window[z] < mp[z]){
                cnt--;
            }
             left++;
           }
        right++;
               
        }
            return mini == INT_MAX ? "" : s.substr(leftt,mini);
    }
};
