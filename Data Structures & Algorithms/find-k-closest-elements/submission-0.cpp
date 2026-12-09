class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        

        int i=0,j=arr.size()-1;

        while((j-i+1) > k){
            
            if((abs(arr[i]-x)) <= (abs(arr[j]-x))){
                j--;
            } else {
                i++;
            }


            }
         vector<int>ans;

            for(int s = i; s<=j; s++){
                ans.push_back(arr[s]);
            }
        return ans;
            
    }
};