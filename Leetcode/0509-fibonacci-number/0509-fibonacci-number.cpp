class Solution {
public:
    int fibb(int a ){
        if (a<=0) return 0;
        if (a==1) return 1;

        int ans = fibb(a-1) + fibb(a-2);
        return ans;
    }
    int fib(int n) {
        return fibb(n);
    }
};