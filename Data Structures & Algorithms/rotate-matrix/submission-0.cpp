class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int l=0,r=n-1;
        while(l<r){
            for(int i=0;i<n;i++){
                swap(matrix[l][i],matrix[r][i]);
            }
            l++,r--;
        }
        for(int j=0;j<n;j++){
            for(int k=j+1;k<n;k++){
                swap(matrix[j][k],matrix[k][j]);
            }
        }
    }
};
