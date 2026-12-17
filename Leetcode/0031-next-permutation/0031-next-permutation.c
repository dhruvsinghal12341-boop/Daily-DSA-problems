void nextPermutation(int* nums, int numsSize) {
    int x = numsSize;
    int i = 0 ,j=0;
    int fm = 9999999,lm = 0;
    int flag = 0;
    for (i = x-2 ; i>=0 ; i--){
        if(nums[i]<nums[i+1]){
            fm = i;
            break;
        }
    }if (fm == 9999999){
        int i = 0;
        int j = x-1;
        while(i<j){
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
            i++;
            j--;
        }
    }else{
    
    for (j = x-1 ; j >= 0 ; j--){
        if(nums[j]>nums[fm]){
            lm = j;
            break;
        }
    }
    //swap lm & fm
    int temp = nums[fm];
    nums[fm] = nums[lm];
    nums[lm] = temp;
    int a = fm+1;
    int b = x-1;
    while(a<b){
        int temp = nums[a];
        nums[a] = nums[b];
        nums[b] = temp;
        a++;
        b--;
    }
    }
}