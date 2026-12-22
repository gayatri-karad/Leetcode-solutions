class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
    //brute force approach can be when we change the non zero elements of the row and column containing 0 to -1.....like this ietrate through whole matrix and then at last coonvert all these -1s to 0s.
    //better one:
    int m=matrix.size();
    int n=matrix[0].size();
    vector<int>row(m);
    vector<int>col(n);
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(matrix[i][j]==0){
                row[i]=1;
                col[j]=1;
            }
        }
    }
    for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
            if( row[i]==1 || col[j]==1){
                matrix[i][j]=0;
            }
        
        }
    }
    }
};