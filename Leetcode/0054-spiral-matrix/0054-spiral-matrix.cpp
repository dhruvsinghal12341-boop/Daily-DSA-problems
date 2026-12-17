class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        int maxrow = m-1;
        int maxcol = n-1;
        int minrow = 0;
        int mincol = 0;
        int k = 0;
        vector<int> v(m*n,0);
        while(mincol<=maxcol && minrow<=maxrow){
            for(int i = mincol ; i <= maxcol; i++ ){
                v[k] = matrix[minrow][i];
                k++;
                
            }
            minrow++;
            for(int j = minrow ; j <= maxrow; j++ ){
                v[k] = matrix[j][maxcol];
                k++;
                
            }
            maxcol--;
            if(minrow<=maxrow){
            for(int j = maxcol ; j >= mincol; j-- ){
                v[k] = matrix[maxrow][j];
                k++;
                
            }
            maxrow--;}
            if(maxcol>=mincol){
            for(int j = maxrow ; j >= minrow; j-- ){
                v[k] = matrix[j][mincol];
                k++;
                
            }
            mincol++;}
        }
        return v;
    }
};