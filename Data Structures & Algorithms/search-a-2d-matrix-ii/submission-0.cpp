class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(),n=matrix[0].size();
        int l=0,h=n-1;
        while(l<m && h>=0){
            if(matrix[l][h]>target){
                h--;
            }
            else if(matrix[l][h]<target){
                l++;
            }
            else{
                return true;
            }
        }
        return false;
    }
};
