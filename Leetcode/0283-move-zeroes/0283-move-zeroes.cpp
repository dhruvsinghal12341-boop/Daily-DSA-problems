class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int j = 0;
        int k = 0;
        for(int i = 0 ; i < n ; i++){
            if(nums[i]==0){
                j=i;
                break;
            }
        }
        k=j+1;
        for(int i = 0 ; i < n ; i++){
            if(j==n || k==n){
                break;
            }
            else if(nums[k]==0){
                k++;
            }else if(nums[j]!=0){
                j++;
            }else if(nums[j]==0 && nums[k]!=0){
                nums[j] = nums[k];
                nums[k] = 0;
                j++;
                k++;
            }
        }
    }
};