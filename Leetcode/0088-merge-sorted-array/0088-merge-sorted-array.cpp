class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int arr[m+n];
        int i = 0 , j = 0;
        for(int k = 0 ; k < m+n ; k++){
            if(i >= m){
                arr[k] = nums2[j++];
            }else if(j>=n){
                arr[k] = nums1[i++];
            }else if(nums1[i]>=nums2[j]){
                arr[k] = nums2[j++];
            }else if(nums1[i]<=nums2[j]){
                arr[k] = nums1[i++];
            }
        }
        for(int k = 0 ; k < m+n ; k++){
            nums1[k] = arr[k];
        }
    }
};