class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = 0;
        for(i = 0 ; i < n ; i++){
            if(nums[j]!=nums[i]){
                nums[++j] = nums[i];
            }
        }
    return j+1;
    }
};