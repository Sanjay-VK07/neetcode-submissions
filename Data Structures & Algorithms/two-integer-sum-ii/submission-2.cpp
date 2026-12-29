class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        
           int i=0,j=numbers.size()-1;
            
           while(i<j){
            
            int need = target - numbers[i];

            while((i<j) && (numbers[j]!=need)){
                j--;
            }
            if(numbers[j] == need){
                break;
            }
              i++;
              j = numbers.size()-1;
            
           }
           return {i+1,j+1};
    }
};
