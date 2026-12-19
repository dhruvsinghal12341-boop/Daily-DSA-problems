class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());

        int n = nums1.size();
        int m = nums2.size();

        vector<int> v(2,0);
        int i = 0 , j = 0;
        while(i<n && j<m){
            if(nums1[i]==nums2[j]){
                v[0] += 1;
                i++;
            }else if(nums1[i]>nums2[j]){
                j++;
            }else if(nums2[j]>nums1[i]){
                i++;
            }
        }
        
        int k = 0 , l = 0;
        while(k<n && l<m){
            if(nums1[k]==nums2[l]){
                v[1] += 1;
                l++;
            }else if(nums1[k]>nums2[l]){
                l++;
            }else if(nums2[l]>nums1[k]){
                k++;
            }
        }
        return v;
    }
};