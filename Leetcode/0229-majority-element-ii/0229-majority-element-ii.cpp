class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int count = 1;
        int max = 0;
        vector<int> v;
        int j = 0;
        if(n==1) {
            v.push_back(nums[0]);
            return v;
        }
        for(int i = 1 ; i < n ; i++){
            while(nums[j]==nums[i]){
            count++;
            i++;
            if(i==n) break;
        } 
        if(count>n/3){
            v.push_back(nums[j]);
        }
        j = i;
        count = 1;
        if(j==n-1){
            count = 1;
            if(count>n/3){
            v.push_back(nums[j]);
        }
        }
        }
        return v;
    }
};