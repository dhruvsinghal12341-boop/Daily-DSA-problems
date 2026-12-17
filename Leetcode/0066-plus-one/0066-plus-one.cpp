class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        int k = 0;
        for(int i = 0 ; i < n ; i++){
            if(digits[i]==9){
                k++;
            }
        }
        int a;
        if(k == n){
            a = n+1;
        } else a = n;
        vector<int> v(a);
        int i = a-1 , j = n-1;
        for (i = a-1, j = n-1 ; i >= 0 ; i--, j--){
            if(digits[j] != 9){
            v[i] = digits[j] + 1;
            break;
            } else v[i] = 0;
            if (j==0){
                v[0] = 1;
                break;
            }
        }
        for (i = i-1 , j = j - 1;i>=0,j>= 0; i--,j-- ){
            v[i] = digits[j];
        }
        return v;
    }    
};