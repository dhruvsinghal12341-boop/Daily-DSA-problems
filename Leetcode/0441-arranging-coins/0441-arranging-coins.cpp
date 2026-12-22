class Solution {
public:
    int arrangeCoins(int n) {
        int count = 0;
        long long i = 0;
        int j = 1;
         while (i<=n){
            count++;
            i += j;
            j++;
         }
         return count-1;
    }
};