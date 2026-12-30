class Solution {
public:
    long double pow(long double x , int n){
        if(n==0) return 1;
        if(n==1) return x;
        if(n==-1) return 1/x;
        if(n>0){
            long double ans = pow(x , n/2);
            if(n%2==0){
                return ans*ans;
            }else{
                return ans*ans*x;
            }
        }else{
            long double ans = pow(x , n/2);
            if(n%2==0){
                return ans*ans;
            }else{
                
                return ans*ans*(1.0L/x);
            }
            return ans;
        }
    }
    double myPow(double x, int n) {
        return pow(x,n);
        
    }
};