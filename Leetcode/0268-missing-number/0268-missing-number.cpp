class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        vector<int> flag(n+1);
        int j;
        for(int i = 0 ; i < n ; i++){
            j = nums[i];
            flag[j] = 1;
        }
        for (int i = 0 ; i <= n ; i++){
            if(flag[i] == 0){
                return i;
            }
        }
        return 0;
    }
};