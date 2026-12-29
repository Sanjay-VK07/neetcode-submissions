class Solution {
public:
    string minWindow(string s, string t) {
        
        unordered_map<char,int>mp;

        for(auto x : t){
            mp[x]++;
        }
      int mini = INT_MAX;
      string res = "";
 
      for(int i=0; i<s.size(); i++){

        for(int j=i; j<s.size(); j++){

            string sub = s.substr(i,j-i+1);

             unordered_map<char,int>tem;

             for(auto x : sub){
                tem[x]++;
             }
                bool val = true;
             for(auto it : mp){
                if(it.second > tem[it.first]){
                    val = false;
                    break;
                }
             }        

        
          
               if(val && (sub.size()<mini)){
                    mini = min(mini,(int)sub.size());
                    res = sub;
               }
        }
      }
      return res;

    }
};
