class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int x = nums.size();
        int i = lower_bound(nums.begin(),nums.end(),0) - nums.begin();
        int n = i;
        int j = upper_bound(nums.begin(),nums.end(),0) - nums.begin();
        int p = x - j;
        return max(n,p);
    }
};