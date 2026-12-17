class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> v1(n);
        vector<vector<int>> v;
        for(int j = 0 ; j < m ; j++){
            for(int i = 0 ; i < n ; i++){
                v1[i]=matrix[i][j];
            }
            v.push_back(v1);
        }
        return v;
    }
};