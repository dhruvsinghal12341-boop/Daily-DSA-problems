class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = k%nums.size();
        int m = nums.size();
        for(int i = 0 , j = m-1 ; i < j ; i++ , j--){
            swap(nums[i],nums[j]);
        }
        for(int i = n , j = m-1; i < j ; i++ , j--){
            swap(nums[i],nums[j]);
        }
        for(int i = 0 , j = n-1; i < j ; i++ , j--){
            swap(nums[i],nums[j]);
        }
    }
};