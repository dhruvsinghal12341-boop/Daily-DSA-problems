class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> v;
        vector<int> v1(2);
        int count = 0;
        for(int i = 0 ; i < n ; i++){
            for (int j = 0 ; j < m ; j++){
                if(matrix[i][j]==0){
                    v1[0] = i;
                    v1[1] = j;
                    v.push_back(v1);
                    count++;
                }
            }
        }
        int o = v.size();
        for(int j = 0 ; j < count ; j++){
            for(int i = 0 ; i < n ; i++){
                matrix[i][v[j][1]] = 0;
            }
            for(int i = 0 ; i < m ; i++){
                matrix[v[j][0]][i] = 0;
            }
        }
    }
};