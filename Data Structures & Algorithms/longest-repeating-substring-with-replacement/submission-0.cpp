class Solution {
public:
    int characterReplacement(string s, int k) {
        
        unordered_map<char,int>freq;
       priority_queue<pair<int,int>>pq;
       int i=0,j=0,maxi=0,cnt=0;

       while(j<s.size()){

            freq[s[j]]++;

            for(auto p : freq){
                pq.push({p.second,p.first});
            }
            maxi = pq.top().first;
            cnt  = (j-i+1)-maxi;

            while(cnt>k){
                freq[s[j]]--;
                i++;
pq = {};
                 
                for(auto p : freq){
                pq.push({p.second,p.first});
            }
            maxi = pq.top().first;
            cnt  = (j-i+1)-maxi;
            }
             maxi=max(maxi,j-i+1);
             j++;
             pq = {};
       }
       return maxi;
    }
};
