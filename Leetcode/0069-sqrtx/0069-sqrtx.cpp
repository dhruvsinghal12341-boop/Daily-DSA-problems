class Solution {
public:
    int mySqrt(int x) {
        if(x==0) return 0;
        if(x==1) return 1;
        
        int i = 0 , j = x-1;
        while(i<=j){
            long long mid = i + (j-i)/2;
            if(mid*mid>x){
                j = mid-1;
            }else if(mid*mid==x){
                return mid;
            }else if(mid*mid<x && (mid+1)*(mid+1)>x){
                return mid;
            }else if(mid*mid<x){
                i = mid+1;
            }
        }
        return 0;
    }
};