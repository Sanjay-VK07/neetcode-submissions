class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int r = matrix.size();
        int c = matrix[0].size();
        for(int i=0; i<r*c; i++){
               int row  =i/c;
               int col = i%c;

               if(matrix[row][col]==  target){
                return true;
               }
        }
        return false;
    }
};
