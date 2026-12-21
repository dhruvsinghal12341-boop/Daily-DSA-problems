class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = n-1;
        if(n==1) return nums[0];

        while(i<=j){
            int mid = i + (j-i)/2;
            
            if(mid%2==0){
                if((mid==0 && nums[mid+1]!=nums[mid] ) || mid ==(n-1) && nums[mid]!=nums[mid-1]){
                    return nums[mid];
                }if(nums[mid]==nums[mid-1]){
                    j = mid - 1;
                }else if(nums[mid]==nums[mid+1]){
                    i = mid + 1;
                }else{
                    return nums[mid];
                }
            }else{
                if(mid ==(n-1) && nums[mid]!=nums[mid-1]){
                    return nums[mid];
                }else if(nums[mid+1]==nums[mid]){
                    j = mid - 1;
                }else if(nums[mid] == nums[mid-1]){
                    i = mid + 1;
                }else return nums[mid];
            }
        }

        return 0;
    }
};