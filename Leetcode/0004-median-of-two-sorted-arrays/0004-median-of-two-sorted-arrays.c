double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    int x = nums1Size + nums2Size;
    double arr[x];
    for (int i = 0 ; i < nums1Size ; i++){
        arr[i] = nums1[i];
    }
    for (int i = nums1Size , j = 0 ; i < x , j < nums2Size ; i++ , j++){
        arr[i] = nums2[j];
    }
    for (int i = 0 ; i < x ; i++){
        for (int j = 0 ; j < x - 1 ; j++) {
            if (arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    double med = 0;
    if (x%2 == 0){
        med = (arr[x/2] + arr[(x-2)/2])/2;
    } else{
        med = arr[(x-1)/2];
    }
    return med;
}