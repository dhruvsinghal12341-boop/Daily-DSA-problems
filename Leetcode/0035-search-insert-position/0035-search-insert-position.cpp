class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0;
        int high = n-1;

        while(low<=high){
            int mid = (low + high)/2;
            
            if(low == high && mid == low && nums[mid]<target){
                return mid+1;
            }if(low == high && mid == low && nums[mid]>target){
                if(mid == 0){
                return 0;
            } else return mid;
            }else if(nums[mid]>target){
                if(high == 1){
                    high = 0;
                }else high = mid;
            }else if(nums[mid]<target){
                low = mid+1;
            }else if(nums[mid]==target){
                return mid;
            }else if(low == high) {
                return mid+1;
            }    
        }

        return -1;
    }
};