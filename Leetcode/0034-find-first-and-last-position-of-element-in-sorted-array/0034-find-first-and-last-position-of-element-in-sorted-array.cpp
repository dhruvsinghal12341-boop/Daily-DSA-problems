class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0;
        int h = n-1;

        vector<int> v(2,-1);

        while(l<=h){
            int mid = (l + h)/2;
            if(nums[mid]>target){
                h = mid - 1;
            }else if(nums[mid]<target){
                l = mid + 1;
            }else{
                v[0] = mid;
                h = mid - 1;
            }
        }

        int lo = 0;
        int hi = n-1;

        while(lo<=hi){
            int mid = (lo + hi)/2;
            if(nums[mid]>target){
                hi = mid - 1;
            }else if(nums[mid]<target){
                lo = mid + 1;
            }else{
                v[1] = mid;
                lo = mid + 1;
            }
        }
        return v;
    }
};