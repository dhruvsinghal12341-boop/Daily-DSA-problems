class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> v(n,vector<int>(n,0));
        int maxr = n-1 , maxc = n-1 , minc = 0 , minr = 0;
        int a = 1 , b = 0;
        while(minr<=maxr && minc <= maxc){
            for(int i = minc ; i <= maxc ; i++){
                v[minr][i] = a++;
            }
            minr++;
            if(minr>maxr || minc>maxc) break;
            for(int i = minr ; i <= maxr ; i++){
                v[i][maxc] = a++;
            }
            maxc--;
            if(minr>maxr || minc>maxc) break;
            for(int i = maxc ; i >= minc ; i--){
                v[maxr][i] = a++;
            }
            maxr--;
            if(minr>maxr || minc>maxc) break;
            for(int i = maxr ; i >= minr ; i--){
                v[i][minc] = a++;
            }
            minc++;
        }
        return v;
    }
};