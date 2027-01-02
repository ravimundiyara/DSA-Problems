class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row=matrix.size(), col=matrix[0].size();
        int low=0, high=row*col-1;
        while(low<=high){
            int guess=low+(high-low)/2;
            int temp_row=guess/col;
            int temp_col=guess%col;
            if(matrix[temp_row][temp_col]==target){
                return true;
            }
            else if(matrix[temp_row][temp_col]<target){
                low=guess+1;
            }
            else{
                high=guess-1;
            }
        }
        return false;
    }
};