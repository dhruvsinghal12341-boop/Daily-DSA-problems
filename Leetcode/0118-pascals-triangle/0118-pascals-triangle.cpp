class Solution {
public:
    
    vector<vector<int>> generate(int n) {
        vector<vector<int>> v(n);
        for (int i = 0 ; i < n ; i++){
            vector<int> v1(i+1);
            
            for(int j = 0 ; j < i+1 ; j++){
                if(j==0||j==i){
                    v1[j] = 1;
                }else{
                v1[j] = v[i-1][j-1]+v[i-1][j];
                }
            }
            v[i] = v1;
            
        }
        return v;
    }
};